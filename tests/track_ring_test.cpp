// TrackRing (src/track_ring.hpp): synthetic single-section course with a
// wall profile, one random-spacing BORR record and one DZHR actor. Checks the
// original draw counts of the ring setup (0x004552e0) and of slice crossings
// (0x00454120), and the actor the slice build fires.
#include "track_ring.hpp"
#include <iostream>

namespace {
int failures = 0;
void check(bool ok, const char* what) {
    if (!ok) {
        std::cerr << "FAIL " << what << '\n';
        ++failures;
    }
}

rr::Course synthetic_course() {
    rr::Course c;
    c.root = 20;
    rr::CourseSection s;
    s.samples.resize(300, rr::PathSample{0, 0, 500, 500, 512, 512});
    auto& t = s.terrain;
    t.kind = rr::TerrainDefinition::Kind::wall;
    for (int side = 0; side < 2; ++side) {
        rr::TerrainWallRecord r;
        r.parameters = {0, 1, 4, 1, 4, 0, 1, 4}; // variations +1/+6/+3 = 1, bounds +2/+7/+4 = 4
        t.walls[side].push_back(r);
    }
    t.selectors.resize(300, {0, 0});
    t.end_selectors = std::array<uint8_t, 2>{7, 8};
    // units 15 (bits 24..27), period 0, random spacing (bit 11), two objects.
    s.roadside_profiles.push_back(0x0f000000u | 0x00010000u | 0x800u | 0x100u);
    // Actor (bit 31) at sample 20, no jitter range, probability 15 (always
    // kept), selector 5, pedestrian type 4.
    s.scenery_events.push_back({0x80000000u | (20u << 24) | (15u << 20) | (5u << 8) | 4u, 0});
    c.sections.push_back(s);
    c.nodes.emplace(20u, rr::CourseNode{20, 0, 40, 0, 0, 300});
    c.nodes.emplace(40u, rr::CourseNode{40, 4});
    return c;
}

// Road A -> split 40 -> branches 60 / 80 (wall terrain) -> merge 100 ->
// road B. Only the branches have terrain, so every setup draw comes from
// the 0x00453b60 window walks the DZHR pass (0x00453e60) runs at the split
// and at the merge.
rr::Course window_course(uint32_t branch_length) {
    rr::Course c;
    c.root = 20;
    rr::CourseSection plain;
    plain.samples.resize(300, rr::PathSample{0, 0, 500, 500, 512, 512});
    rr::CourseSection walled = plain;
    walled.samples.resize(branch_length, rr::PathSample{0, 0, 500, 500, 512, 512});
    walled.terrain.kind = rr::TerrainDefinition::Kind::wall;
    for (int side = 0; side < 2; ++side) {
        rr::TerrainWallRecord r;
        r.parameters = {0, 1, 4, 1, 4, 0, 1, 4};
        walled.terrain.walls[side].push_back(r);
    }
    walled.terrain.selectors.resize(branch_length, {0, 0});
    c.sections = {plain, walled, walled, plain};
    c.nodes.emplace(20u, rr::CourseNode{20, 0, 40, 0, 0, 300});
    rr::CourseNode split{40, 1, 60, 80, 20, 0};
    split.primary = 1;
    c.nodes.emplace(40u, split);
    c.nodes.emplace(60u, rr::CourseNode{60, 0, 100, 40, 1, branch_length});
    c.nodes.emplace(80u, rr::CourseNode{80, 0, 100, 40, 2, branch_length});
    c.nodes.emplace(100u, rr::CourseNode{100, 2, 60, 80, 120, 0});
    c.nodes.emplace(120u, rr::CourseNode{120, 0, 140, 100, 3, 300});
    c.nodes.emplace(140u, rr::CourseNode{140, 4});
    return c;
}

void scenery_cache() {
    const auto course=synthetic_course();
    rr::TrackRing ring(course,0);
    uint32_t draws=0,calls=0;
    const rr::TrackRing::Random random=[&]{++draws;return 0u;};
    ring.set_static_ground([&](const rr::RouteSample& here,const rr::RouteSample& next,rr::RingStatics& value,rr::TerrainSlice&,rr::TerrainSlice&,const rr::RouteSample*,rr::TerrainSlice*){
        check(next.local==here.local+1,"prop ground cache receives adjacent physical slices");
        ++calls;value.grounds_ready=true;value.borr_ground[0]=-int32_t(here.local);
    });
    ring.setup(50*256,random,{});
    const auto at=ring.render_statics(50*256,0);
    check(at && at->grounds_ready && at->borr_ground[0]==-50,"live ring retains construction-time prop ground");
    check(calls==127,"forward construction completes each preceding slice exactly once");
    check(!ring.render_statics(178*256,0),"render statics reject stale wrapped slot");
    const auto before=draws;
    auto copy=ring;
    const auto saved=copy.render_statics(50*256,0);
    check(saved && saved->borr_ground==at->borr_ground && draws==before,"ring copy preserves scenery without RNG");
}

void family_requests() {
    auto course = synthetic_course();
    course.sections[0].family_events = {{0, 1, 0, 10}, {0, 1, 1, 20},
                                        {150, 1, 0, 11}, {150, 1, 1, 21}};
    rr::TrackRing ring(course, 0);
    uint32_t draws = 0;
    const rr::TrackRing::Random random = [&] { ++draws; return 0u; };
    ring.setup(50 * 256, random, {});
    check(ring.resident_family(0) == 10 && ring.resident_family(1) == 20,
          "setup activates initial families synchronously");
    for (int front = 131; front <= 150; ++front) {
        ring.service_family_queue();
        ring.advance(256, random, {});
    }
    check(ring.resident_family(0) == 10 && ring.resident_family(1) == 20,
          "crossing an activation point queues work after this tick's service");
    const auto snapshot = ring;
    const auto before = draws;
    ring.service_family_queue();
    check(ring.resident_family(0) == 0 && ring.resident_family(1) == 20,
          "active worker blocks only the slot being replaced");
    ring.service_family_queue();
    check(ring.resident_family(0) == 11 && ring.resident_family(1) == 20,
          "completed activation precedes the next slot's prefetch");
    ring.service_family_queue();
    check(ring.resident_family(1) == 0, "prefetch occupies its queue entry before activation");
    ring.service_family_queue();
    check(ring.resident_family(1) == 21 && draws == before,
          "queued resource work completes without consuming simulation RNG");
    check(snapshot.resident_family(0) == 10 && snapshot.resident_family(1) == 20,
          "a ring snapshot retains independent resource queue and residency");
}

void finish_discovery() {
    auto course = window_course(400);
    course.sections[3].events.push_back({100, 101, 6, {1, 0, 0}});
    rr::TrackRing ring(course, 0);
    const rr::TrackRing::Random random = [] { return 0u; };
    ring.setup(50 * 256, random, {});
    check(ring.known_finish_q8() == 0, "finish global starts unknown outside its section");
    for (int i = 130; i < 700; ++i) ring.advance(256, random, {});
    check(ring.known_finish_q8() == 0, "entering the finish section does not discover an unbuilt slice");
    ring.advance(256, random, {});
    check(ring.known_finish_q8() == 800 * 256,
          "first forward build in the finish section discovers its absolute coordinate");
    const rr::TrackRing saved = ring;
    ring.advance(-256, random, {});
    check(ring.known_finish_q8() == saved.known_finish_q8(), "rewind preserves the discovered finish");
    ring.setup(50 * 256, random, {});
    check(ring.known_finish_q8() == 0, "new setup clears the previous race's discovered finish");
}

void split_shoulders() {
    auto course = window_course(400);
    for (size_t section : {1u, 2u})
        for (auto& p : course.sections[section].samples) {
            p.shoulder_left = p.shoulder_right = 224;
            p.left = section == 1 ? 500 : 0;
            p.right = section == 1 ? 0 : 500;
            p.left_q8 = section == 1 ? 512 : 0;
            p.right_q8 = section == 1 ? 0 : 512;
            p.rise = section == 1 ? 1 : 3;
        }
    rr::TrackRing ring(course, 4);
    const rr::TrackRing::Random random = [] { return 0u; };
    ring.setup(230 * 256, random, {}); // builds the split at300 within its128 slots
    const auto initial_trackers = ring.tracker_window(course.root);
    check(initial_trackers[0] && initial_trackers[1] && initial_trackers[0]->position == 196 * 256 &&
              initial_trackers[1]->position == 273 * 256,
          "original trackers start14 and91 slices ahead of the back boundary");
    const auto left = ring.slice_shoulders(300 * 256, 0);
    const auto right = ring.slice_shoulders(300 * 256, 1);
    check(left && right && (*left)[1] == (*right)[0],
          "the split's touching road edges have zero inner shoulders, not overlapping224-unit widths");
    check(ring.retained_roadway_mask(300 * 256, 0) == 1 && ring.retained_roadway_mask(300 * 256, 1) == 2,
          "physical split masks separate the two roadways");
    const auto built = ring.built_sample(300 * 256);
    check(built && built->half == 1 && built->node == 80,
          "split zone processing retains the selected half's original build order");
    const rr::TrackRing saved = ring;
    ring.commit_branch(0);
    for (int i = 0; i < 128; ++i) ring.advance(256, random, {});
    check(ring.forward_closed(381 * 256, 1) && !ring.forward_closed(381 * 256, 0),
          "discarded split half retains its self-link while the committed road continues");
    const auto continued = ring.slice_location(382 * 256, 1);
    check(continued && continued->first == 60 && continued->second == 82,
          "a collapsed physical slot refers to the committed graph node even for a discarded-half lookup");
    check(!ring.closed_upper(80, 381) && ring.closed_upper(80, 382) == 81,
          "the forward tracker keeps the discarded arm's final local coordinate after reaching its self-link");
    const auto discarded = ring.tracker_window(80);
    check(discarded[0] && discarded[1] && discarded[0]->local == 24 * 256 && discarded[1]->local == 81 * 256,
          "discarded-arm wake bounds retain the leading endpoint while the trailing clone advances");
    for (int i = 0; i < 128; ++i) ring.advance(256, random, {});
    const auto old_half = ring.retained_motion(381 * 256, 1);
    const auto new_half = ring.retained_motion(381 * 256, 0);
    check(old_half && new_half && old_half->second == 3 && new_half->second == 1,
          "rebuilding a common half0 preserves an old physical half1's motion words");
    check(ring.retained_roadway_mask(381 * 256, 0) == 3 && ring.retained_roadway_mask(381 * 256, 1) == 2,
          "common half0 admits either branch while unused half1 retains its old mask");
    check(saved.retained_roadway_mask(300 * 256, 0) == 1 && saved.retained_roadway_mask(300 * 256, 1) == 2,
          "ring snapshots preserve the pre-collapse physical masks");
    auto right_branch = std::make_unique<rr::TrackRing>(saved);
    right_branch->commit_branch(1);
    // The retained road becomes common half0 after the split window, then
    // reappears as half1 at its merge. Follow the same graph road across it.
    for (int i = 0; i < 350; ++i) right_branch->advance(256, random, {});
    const auto before_merge = right_branch->render_sample(618 * 256, 0);
    const auto entering_merge = right_branch->render_sample(619 * 256, 1);
    check(before_merge && entering_merge && before_merge->node == entering_merge->node,
          "merge reentry fixture retains the right branch graph road");
    check(right_branch->forward_slice(618 * 256, 0) == std::pair<int32_t,uint8_t>{619 * 256, 1},
          "a common physical half0 must follow its own road into merge half1");
    check(right_branch->backward_slice(619 * 256,0) == std::pair<int32_t,uint8_t>{619 * 256,0},
          "the reintroduced opposite merge arm retains a backward self-link");
    check(right_branch->backward_slice(619 * 256,1) == std::pair<int32_t,uint8_t>{618 * 256,0},
          "the continuing merge arm links back to the single road");
    const auto reintroduced = right_branch->tracker_window(60);
    check(reintroduced[0] && reintroduced[1] && reintroduced[0]->local == 319 * 256 &&
              reintroduced[1]->local >= reintroduced[0]->local,
          "merge trackers seed both wake bounds on the reintroduced half0 arm");
    for (int i = 0; i < 60; ++i) right_branch->advance(256, random, {});
    const auto merge_left = right_branch->retained_sample(699 * 256, 0);
    check(merge_left && right_branch->cross_slice(700 * 256, 0, false,
            (merge_left->offset + merge_left->path.right + 1) * 256) == std::pair<int32_t,uint8_t>{699 * 256, 1},
          "backward common-to-merge crossing chooses the physical half by lateral");
    const auto expired = ring.tracker_window(80);
    check(!expired[0] && !expired[1], "trailing self-link cleanup removes both discarded-node wake references");
    check(saved.tracker_window(course.root)[0]->position == initial_trackers[0]->position,
          "ring snapshots preserve graph-node tracker references");
    check(saved.slice_shoulders(300 * 256, 0) == left,
          "a copied ring preserves physical shoulder geometry when the live slot is reused");
}

void backward_iterators() {
    auto course = synthetic_course();
    auto& section = course.sections[0];
    section.roadside_profiles.push_back(0x0f020000u); // second selector, no random slots
    // Keep a later record so the backwards DZHR comparison is inside the table.
    section.scenery_events = {{(4u << 24) | (15u << 20) | (1u << 8), 0},
                              {(6u << 24) | (15u << 20) | (2u << 8), 0},
                              {(30u << 24) | (15u << 20) | (3u << 8), 0}};
    rr::TrackRing ring(course, 0);
    rr::TrackRing::Random random = [] { return 0u; };
    ring.setup(0x3200, random, {});
    for (int i = 0; i < 15; ++i) ring.advance(0x100, random, {});
    check(ring.diagnostic_state().back.borr_record == 1, "BORR moves to second record");
    int billboards = 0, selector = -1;
    ring.set_static_sink([&](int32_t sample, uint32_t, uint32_t, const rr::RingStatics& s) {
        if (sample == 10) billboards = s.billboards;
        selector = s.borr_selector;
    });
    ring.advance(-0x100, random, {});
    ring.advance(-0x100, random, {});
    auto back = ring.diagnostic_state().back;
    check(back.borr_record == 0 && back.borr_start == 0 && back.borr_end == 15,
          "BORR rewinds at start, restoring the previous interval");
    check(selector == 1, "back slice uses rewound BORR selector");
    for (int i = 0; i < 5; ++i) ring.advance(-0x100, random, {});
    check(billboards == 1 && ring.diagnostic_state().back.dzhr_index == 1,
          "DZHR rewinds and rebuilds the billboard at sample ten");

    rr::TrackRing start(course, 0);
    start.setup(0x3200, random, {});
    for (int i = 0; i < 3; ++i) start.advance(-0x100, random, {});
    check(!start.unsupported() && start.diagnostic_state().back.position == 0,
          "missing previous node leaves the walker at the course start");
    start.advance(0x100, random, {});
    check(start.diagnostic_state().back.position == 256, "walker can move away from the course start");

    for (uint32_t following : {0u, 0x52534543u}) {
        auto tail = synthetic_course();
        tail.sections[0].scenery_following_word = following;
        rr::TrackRing exhausted(tail, 0);
        exhausted.setup(0x3200, random, {});
        for (int i = 0; i < 20; ++i) exhausted.advance(0x100, random, {});
        check(exhausted.diagnostic_state().back.dzhr_index == 1, "DZHR exhausted forward index");
        exhausted.advance(-0x100, random, {});
        check(exhausted.diagnostic_state().back.dzhr_index == (following ? 0 : 1),
              "DZHR rewind tests the physical following word before decrementing");
    }

    // Put the front in road B and walk it back to A. The back stays in A,
    // so no slice is built from the front's boundary position.
    auto roads = synthetic_course();
    roads.sections.push_back(roads.sections[0]);
    roads.nodes.at(20).next = 60;
    roads.nodes.emplace(60u, rr::CourseNode{60, 0, 40, 20, 1, 300});
    rr::TrackRing traversal(roads, 0);
    traversal.setup(0x3200, random, {});
    for (int i = 0; i < 170; ++i) traversal.advance(0x100, random, {});
    check(traversal.diagnostic_state().front.node == 60, "front enters road B");
    traversal.advance(-0x100, random, {});
    const auto front = traversal.diagnostic_state().front;
    check(!traversal.unsupported() && front.node == 20 && front.position == 300 * 256,
          "backward node entry uses previous road end minus old position");
    check(front.terrain && front.terrain->position == 300 * 256 && front.borr_position == 299 * 256 &&
              front.dzhr_position == 299 * 256,
          "previous-road terrain, BORR and DZHR use their original distinct origins");
    // Move the back walker across the same boundary. Its rebuilt end slice
    // must use the backwards initializers, including the physical selector tail.
    rr::TrackRing back_traversal(roads, 0);
    back_traversal.setup(0x3200, random, {});
    for (int i = 0; i < 298; ++i) back_traversal.advance(0x100, random, {});
    int endpoint_slices = 0;
    back_traversal.set_slice_sink(
        [&](uint32_t section, uint32_t local, const rr::PathSample& path, const rr::TerrainSlice& slice) {
            if (section == 0 && local == 300) {
                ++endpoint_slices;
                check(path.left == 500 && slice.selectors == std::array<uint8_t, 2>{7, 8},
                      "reverse boundary slice uses the original endpoint values");
            }
        });
    back_traversal.advance(-0x100, random, {});
    check(!back_traversal.unsupported() && endpoint_slices == 1,
          "back walker rebuilds the previous road endpoint");
}

void window_walks() {
    auto run = [](uint32_t branch_length, int& draws) {
        const rr::Course course = window_course(branch_length);
        rr::TrackRing ring(course, 0);
        uint32_t state = 777;
        draws = 0;
        std::function<uint32_t()> random = [&] {
            ++draws;
            state = state * 0x343fdu + 0x269ec3u;
            return (state >> 16) & 0x7fffu;
        };
        std::function<void(const rr::RingActor&, uint32_t)> sink = [](const rr::RingActor&, uint32_t) {};
        ring.setup(0x3200, random, sink);
        return ring.unsupported();
    };
    int draws = 0;
    // Split: the first step enters both branches at 0 and steps them by 0
    // (no sample change); 80 more steps move both halves one sample (2 x 6
    // wall draws). Merge: both inputs entered at their ends, then 81
    // backward steps of both halves.
    check(!run(200, draws), "window walks supported");
    check(draws == 80 * 12 + 81 * 12, "split and merge window walk draws");
    // Branches shorter than the 0x51-slice window reach the other node.
    check(run(60, draws), "window walk through a short branch reported unsupported");
}
} // namespace

void fork_ground_neighbours() {
    const auto course=window_course(400);
    rr::TrackRing ring(course,0);
    bool saw_fork=false;
    const rr::TrackRing::Random random=[] {return 0u;};
    ring.set_static_ground([&](const rr::RouteSample&,const rr::RouteSample& left,rr::RingStatics& value,
        rr::TerrainSlice&,rr::TerrainSlice&,const rr::RouteSample* right,rr::TerrainSlice* terrain) {
        value.grounds_ready=true;
        if(!right) return;
        saw_fork=true;
        check(terrain && left.node!=right->node && left.half==0 && right->half==1,
              "common slice ground retains both physical forward branches");
    });
    ring.setup(50*256,random,{});
    ring.commit_branch(1);
    for(int i=0;i<220;++i) ring.advance(256,random,{});
    check(saw_fork,"cached ground visits the last common slice before the fork");
}

int main() {
    scenery_cache();
    fork_ground_neighbours();
    family_requests();
    finish_discovery();
    split_shoulders();
    window_walks();
    backward_iterators();
    const rr::Course course = synthetic_course();
    rr::TrackRing ring(course, 0);
    uint32_t state = 12345;
    int draws = 0;
    std::function<uint32_t()> random = [&] {
        ++draws;
        state = state * 0x343fdu + 0x269ec3u;
        return (state >> 16) & 0x7fffu;
    };
    int slices = 0, wall_slices = 0;
    ring.set_slice_sink(
        [&](uint32_t section, uint32_t local, const rr::PathSample&, const rr::TerrainSlice& t) {
            ++slices;
            if (section == 0 && local >= 2 && local < 130 && t.type == 1) ++wall_slices;
        });
    std::vector<rr::RingActor> actors;
    std::function<void(const rr::RingActor&, uint32_t)> sink = [&](const rr::RingActor& a, uint32_t) {
        actors.push_back(a);
    };
    ring.setup(0x3200, random, sink);
    // DZHR jitter 2 + two walks to sample 2 (2 x 2 wall steps x 6) + BORR
    // slices 2..15 (14 x two passes x two objects) + actor jitter 1 + 128
    // front wall steps x 6.
    check(draws == 2 + 24 + 56 + 1 + 768, "setup draw count");
    check(actors.size() == 1 && actors[0].ring_sample == 20 && (actors[0].word0 & 15) == 4,
          "actor fired once at sample 20");
    check(ring.back_q8() == 0x200 && ring.front_q8() == 0x8200, "ring cursors");
    check(!ring.unsupported(), "single road supported");
    check(slices == 128 && wall_slices == 128, "every slice build exports its wall terrain slice");
    draws = 0;
    ring.advance(0x80, random, sink);
    check(draws == 0, "no crossing, no draws");
    ring.advance(0x80, random, sink);
    check(draws == 12, "one crossing: back and front wall steps");
    draws = 0;
    ring.advance(-0x100, random, sink);
    check(!ring.unsupported() && draws == 16, "backward crossing: wall steps and two BORR passes");
    // The selected half is stepped and built first after the split;
    // both section iterators remain live and the reverse edge rejoins
    // the common road without consuming an invented entry draw.
    {
        const auto split_course = window_course(400);
        rr::TrackRing split(split_course, 0);
        split.setup(0x3200, random, {});
        for (int i = 130; i < 300; ++i) split.advance(256, random, {});
        auto state = split.diagnostic_state();
        check(!split.unsupported() && state.front_dual && state.front_active == 1 && state.front.node == 80 &&
                  state.front.position == 0 && state.front_other.node == 60,
              "split enters both halves and selects the original primary");
        std::vector<uint32_t> built;
        split.set_slice_sink([&](uint32_t section, uint32_t, const rr::PathSample&, const rr::TerrainSlice&) {
            built.push_back(section);
        });
        split.advance(256, random, {});
        check(split.slice_event(300 * 256) == 2, "first split slice stores its boundary event");
        state = split.diagnostic_state();
        check(built == std::vector<uint32_t>{2, 1} && state.front.position == 256 &&
                  state.front_other.position == 256,
              "dual slice builds selected half first and steps both iterators");
        // The next forward dual slice carries event5, not0. Rewind again
        // so the existing reverse-boundary test keeps the same start.
        split.advance(256, random, {});
        check(split.slice_event(301 * 256) == 5, "interior split slice stores its window event");
        split.advance(-256, random, {});
        split.advance(-256, random, {});
        split.advance(-256, random, {});
        state = split.diagnostic_state();
        check(!split.unsupported() && !state.front_dual && state.front.node == 20 &&
                  state.front.position == 299 * 256,
              "reversing through the split applies the residual on the common road");
        for (int i = 299; i < 700; ++i) split.advance(256, random, {});
        state = split.diagnostic_state();
        check(!split.unsupported() && !state.front_dual && state.front.node == 120 &&
                  state.front.position == 0,
              "forward merge retains the selected branch and enters the outgoing road");
        split.advance(-256, random, {});
        state = split.diagnostic_state();
        check(!split.unsupported() && state.front_dual && state.front_active == 0 && state.front.node == 60 &&
                  state.front_other.node == 80 && state.front.position == 399 * 256 &&
                  state.front_other.position == 399 * 256,
              "backward merge enters both branch ends with the negative residual");
    }
    // 0x004540e0 commits both walkers. 0x00452fd0 keeps the chosen
    // section outside the 81-sample window; 0x00453030 restores the
    // cached opposite iterator on a later approach to either boundary.
    {
        const auto course = window_course(400);
        rr::TrackRing committed(course, 0);
        committed.setup(0x3200, random, {});
        for (int i = 130; i < 300; ++i) committed.advance(256, random, {});
        committed.commit_branch(1);
        for (int i = 0; i < 82; ++i) committed.advance(256, random, {});
        auto state = committed.diagnostic_state();
        check(!state.front_dual && state.front.node == 80 && state.front.position == 82 * 256,
              "committed split collapses to the chosen half after sample 81");
        committed.advance(-256, random, {});
        state = committed.diagnostic_state();
        check(state.front_dual && state.front_active == 1 && state.front.position == 81 * 256 &&
                  state.front_other.node == 60 && state.front_other.position == 80 * 256,
              "backward split window restores its precomputed opposite iterator");
        for (int i = 81; i < 319; ++i) committed.advance(256, random, {});
        state = committed.diagnostic_state();
        check(state.front_dual && state.front_active == 1 && state.front.node == 80 &&
                  state.front.position == 319 * 256 && state.front_other.node == 60 &&
                  state.front_other.position == 319 * 256,
              "forward merge window restores both branch-relative iterator positions");
    }
    // Unequal arms are aligned by the physical merge window. The short
    // arm's flattened route has already merged while its physical half
    // still contains the last sixteen samples of that arm (Medly case).
    {
        auto unequal = window_course(400);
        unequal.nodes.at(40).primary = 0;
        unequal.nodes.at(20).previous = 160;
        unequal.nodes.emplace(160, rr::CourseNode{160, 3});
        unequal.nodes.at(80).length = 384;
        unequal.sections[2].samples.resize(384);
        unequal.sections[2].samples[383].rise = 37;
        rr::TrackRing physical(unequal, 0);
        physical.setup(50 * 256, random, {});
        for (int i = 130; i < 690; ++i) physical.advance(256, random, {});
        const auto logical = rr::make_route(unequal, true);
        const auto retained = physical.retained_sample(684 * 256, 1);
        check(logical[684].node == 120 && retained && retained->node == 80 &&
                  retained->local == 383 && retained->path.rise == 37,
              "physical short-arm terrain survives the flattened route merge");
        check(physical.forward_slice(684 * 256, 1) == std::pair<int32_t, uint8_t>{685 * 256, 1},
              "forward link keeps the physical second half inside the merge window");
        const auto snapshot = physical;
        physical.advance(128 * 256, random, {});
        check(snapshot.retained_sample(684 * 256, 1)->path.rise == 37,
              "snapshot retains physical terrain after ring reuse");
    }
    // NALR lane changes align the outer edges of the two halves to
    // the old common road; rejoining on either side restores its centre.
    {
        auto course = window_course(400);
        for (auto& p : course.sections[1].samples) {
            p.left_q8 = 256;
            p.left = 250;
        }
        for (auto& p : course.sections[2].samples) {
            p.right_q8 = 256;
            p.right = 250;
        }
        rr::TrackRing edges(course, 0);
        edges.setup(0x3200, random, {});
        for (int i = 130; i < 300; ++i) edges.advance(256, random, {});
        auto state = edges.diagnostic_state();
        check(state.front.offset == 250 && state.front_other.offset == -250,
              "split aligns each half to its old outer lane edge");
        edges.commit_branch(0);
        for (int i = 300; i < 700; ++i) edges.advance(256, random, {});
        state = edges.diagnostic_state();
        check(!state.front_dual && state.front.node == 120 && state.front.offset == 0,
              "merge restores the common centre while preserving half-zero outer edge");
    }
    // Snapshot restore must retain both live and cached section iterators
    // and consume the same random stream on replay through a split.
    {
        const auto course = window_course(400);
        rr::TrackRing snapshot(course, 0);
        uint32_t seed = 1;
        auto draw = [&] {
            seed = seed * 214013u + 2531011u;
            return (seed >> 16) & 32767u;
        };
        snapshot.setup(0x3200, draw, {});
        for (int i = 130; i < 290; ++i) snapshot.advance(256, draw, {});
        const auto saved = snapshot;
        const uint32_t saved_seed = seed;
        for (int i = 0; i < 120; ++i) snapshot.advance(256, draw, {});
        const auto first = snapshot.diagnostic_state();
        const auto first_seed = seed;
        snapshot = saved;
        seed = saved_seed;
        for (int i = 0; i < 120; ++i) snapshot.advance(256, draw, {});
        const auto replay = snapshot.diagnostic_state();
        check(seed == first_seed && replay.front.node == first.front.node &&
                  replay.front.position == first.front.position &&
                  replay.front_other.node == first.front_other.node &&
                  replay.front_other.position == first.front_other.position &&
                  replay.front.terrain->position == first.front.terrain->position,
              "restored dual walker and cached windows reproduce the random stream");
    }
    // 0x00452e10 result 3 leaves a terminal section intact. The outer
    // traversal can subsequently walk back away from the endpoint.
    {
        rr::TrackRing terminal(course, 0);
        terminal.setup(0x3200, random, {});
        for (int i = 130; i < 300; ++i) terminal.advance(0x100, random, {});
        check(!terminal.unsupported() && terminal.diagnostic_state().front.position == 299 * 256,
              "terminal section result preserves the last valid iterator");
        terminal.advance(-0x100, random, {});
        check(!terminal.unsupported() && terminal.diagnostic_state().front.position == 298 * 256,
              "terminal section can reverse without rebuilding its iterators");
    }
    // Building metadata occupies the same words that a retained hill's
    // forward interpolation reads, even when the neighbour is type0.
    {
        auto buildings = synthetic_course();
        buildings.sections[0].terrain.kind = rr::TerrainDefinition::Kind::building;
        rr::TrackRing cache(buildings, 0);
        cache.setup(50 * 256, random, {});
        int loads = 0;
        auto load = [&](const rr::RouteSample&, rr::TerrainSlice& terrain) {
            ++loads;
            terrain.points[1][1] = 960;
            terrain.points[3][1] = 1;
        };
        cache.prepare_building_ground(50 * 256, load);
        const int first_loads = loads;
        const auto projected = cache.cached_building_ground(50 * 256, 0);
        check(projected && projected->points[1][1] == 960,
              "rendering reads the same initialized physical metadata as physics");
        check(!cache.cached_building_ground((50 + 128) * 256, 0),
              "rendering cannot borrow a recycled slot's stale metadata");
        check(first_loads > 0, "visible buildings initialize resource aliases");
        cache.prepare_building_ground(50 * 256, load);
        check(loads == first_loads, "unchanged projected cache does not reload resources");
        const auto terrain = cache.retained_ground(50 * 256, 0);
        check(terrain && terrain->type == 0 && terrain->points[1][1] == 960 &&
                  terrain->points[3][1] == 1,
              "building height and zero-pixel flag share physical hill storage");
        auto saved = cache;
        cache.prepare_building_ground(51 * 256, load);
        const int before_restore = loads;
        saved.prepare_building_ground(50 * 256, load);
        check(loads == before_restore && saved.retained_ground(50 * 256, 0)->points[1][1] == 960,
              "ring snapshot retains both cache keys and physical alias contents");
    }
    if (failures) return 1;
    std::cout << "track ring ok\n";
    return 0;
}
