#include "check.hpp"
#include "assets.hpp"
#include "scenery.hpp"
#include "animation.hpp"
#include <filesystem>
#include "net/snapshot_state.hpp"
#include "net/snapshot_session.hpp"
#include "net/protocol.hpp"
#include <array>
#include <iostream>
#include <memory>
static std::vector<rr::RouteSample> straight(size_t n, int bend = 0) {
    rr::RouteSample s{{bend, 0, 500, 500, 512, 512}, 0, 0, 0};
    s.path.shoulder_left = s.path.shoulder_right = 200;
    return std::vector<rr::RouteSample>(n, s);
}

static rr::BikeSpec test_spec() {
    rr::BikeSpec spec{};
    spec.d[1] = -800;
    spec.d[2] = 1024;
    spec.d[3] = 160;
    spec.d[4] = 160;
    spec.d[5] = 1;
    spec.d[6] = 196;
    auto sp = [&](int offset) -> int32_t& { return spec.d[7 + (offset - 0x1c4) / 4]; };
    const int up[6] = {3000, 5000, 7000, 8500, 21504, 16777215},
              down[6] = {-999, 2500, 4500, 6500, 8000, 17152};
    for (int g = 0; g < 6; ++g) {
        sp(0x1d0 + 16 * g) = 256 - 8 * g;
        sp(0x1d4 + 16 * g) = up[g];
        sp(0x1d8 + 16 * g) = down[g];
    }
    sp(0x248) = 20000;
    sp(0x2ec) = 10000;
    sp(0x250) = 38;
    sp(0x254) = 10;
    sp(0x258) = 60;
    sp(0x25c) = 64;
    sp(0x26c) = -60;
    sp(0x270) = 10;
    sp(0x274) = 10;
    sp(0x290) = 64;
    sp(0x294) = 320;
    sp(0x29c) = 11776;
    sp(0x2a0) = 50;
    sp(0x2a4) = 30;
    sp(0x2b0) = 120;
    sp(0x2b8) = 196;
    sp(0x2bc) = 2560;
    sp(0x2d0) = 346;
    sp(0x2d4) = 128;
    return spec;
}

static rr::PhysicsTables tables() {
    auto t = rr::PhysicsTables::synthetic();
    t.bike_object = {3,     4,    1, 0,    0,      0,    0,      0x12c, 0x100, 0x82, 8, 0x25, -0xa00,
                     0x100, 0x4a, 4, 0x18, 0x1e00, 0x40, 0x2300, 0xc0,  0x100, 0,    1, 1,    0};
    return t;
}

static rr::RaceInstance make_race(int humans=2) {
    rr::RaceInstance instance;
    auto spec=test_spec();
    std::vector<rr::Opponent> others;
    for(int seat=1;seat<humans;++seat){
        rr::Opponent rider{spec,90,90,90,seat%3,seat};
        rider.human=seat;
        others.push_back(rider);
    }
    instance.race=std::make_unique<rr::Race>(straight(4000),straight(4000),tables(),spec,90,others);
    instance.race->set_net(true);
    instance.race->set_snapshot_authority(true);
    return instance;
}
static void police_lifetime_snapshot(const rr::Assets& assets, const std::vector<uint8_t>& exe,
                                     rr::test::Checks& check) {
    rr::RaceConfig config;
    config.course = "CANYN";
    config.level = 4;
    config.character = 1;
    config.bike_from_table = true;
    config.career = false;
    config.ring_rng_state = 1;
    auto live = rr::make_race_setup(assets,exe,config);
    auto copy = rr::make_race_setup(assets,exe,config);
    auto& race = *live.instance.race;
    const size_t ordinary = race.riders().size();
    if (!check(race.spawn_cop(-39),"level5 cop lifetime fixture spawns a cop")) return;
    auto& cop = race.riders().back();
    cop.brain.rating[0] = 123456;
    cop.brain.current_speed = 171;
    const int32_t outside = live.instance.ring->back_q8() - 256;
    cop.bike.i32(0x1c) = outside;
    cop.sample = cop.previous_sample = size_t(std::max(0,outside) >> 8);
    //Retire through the normal scheduler window check, then seed cached
    //handles between marking and the following unlinking prepass.
    for (int i=0;i<20 && race.cop_index()>=0;++i) race.step(0);
    if (!check(race.cop_index()<0 && race.riders().size()==ordinary+1,
               "cop marks itself before the next unlinking prepass")) return;
    auto& brain = race.riders()[0].brain;
    brain.target_rider = brain.nbr_ahead = brain.nbr_behind = brain.overtake_latched = int(ordinary);
    race.step(0);
    if (!check(race.riders().size()==ordinary && brain.target_rider==int(ordinary) &&
               brain.nbr_ahead==int(ordinary),"cop unlink retains original cached target handles")) return;
    const auto packet=rr::encode_snapshot_state(live.instance);
    if (!check(rr::apply_snapshot_state(copy.instance,packet),"retired cop snapshot decodes")) return;
    check(rr::encode_snapshot_state(copy.instance)==packet,
          "retired image, police personality and cycle round-trip exactly");
    check(race.spawn_cop(-39) && copy.instance.race->spawn_cop(-39),
          "both restored worlds can respawn a cop");
    check(rr::encode_snapshot_state(live.instance)==rr::encode_snapshot_state(copy.instance),
          "restored police lifecycle produces the same next allocation and RNG state");
}

int main(int argc, char** argv) {
    rr::test::Checks check;
    auto original=make_race(8), restored=make_race(8);
    std::array<uint32_t,8> words{};
    for(int tick=0;tick<100;++tick){
        for(int seat=0;seat<8;++seat)words[size_t(seat)]=rr::control_accelerate|((tick+seat)%40<20?rr::control_left:rr::control_right);
        original.race->step(words);
    }
    original.race->riders()[0].half_mirror.previous_sample=17;
    original.race->riders()[0].half_mirror.previous_slice_half=1;
    const auto bytes=rr::encode_snapshot_state(original);
    check(rr::apply_snapshot_state(restored,bytes),"portable snapshot decodes into independently constructed race");
    check(rr::state_hash(original)==rr::state_hash(restored),"all rider simulation state round-trips");
    check(restored.race->riders()[0].half_mirror.previous_sample==17 &&
          restored.race->riders()[0].half_mirror.previous_slice_half==1,
          "rider-half previous physical slice survives snapshot encoding");
    for(int tick=0;tick<60;++tick){
        original.race->step(words);restored.race->step(words);
        check(rr::state_hash(original)==rr::state_hash(restored),"restored state continues with identical physics and RNG");
    }
    auto stable=rr::state_hash(restored);
    for(size_t cut:std::array<size_t,5>{0,1,bytes.size()/4,bytes.size()/2,bytes.size()-1}){
        check(!rr::apply_snapshot_state(restored,std::span(bytes).first(cut)),"truncated snapshots rejected");
        check(rr::state_hash(restored)==stable,"failed decode does not mutate live state");
    }
    check(!rr::apply_snapshot_state(restored,std::vector<uint8_t>(3*1024*1024,255)),"decompression size bound enforced");
    using namespace rr::net;
    Start start;start.race_id=9;start.options.snapshots=true;start.countdown=4;
    start.humans={{0,1,0,"Host"},{1,2,0,"Peer"}};start.your_seat=0;
    auto host_world=make_race(),peer_world=make_race();
    std::vector<Message> host_messages,peer_messages;
    SnapshotSession host(host_world,start,[&](const Message& m){host_messages.push_back(m);},1000);
    auto peer_start=start;peer_start.your_seat=1;
    SnapshotSession peer(peer_world,peer_start,[&](const Message& m){peer_messages.push_back(m);},1000);
    for(uint64_t now=1000;now<1600;now+=17){
        peer.update(now,[](int){return rr::control_accelerate;},1000);
        for(const auto& m:peer_messages){auto input=std::get<SnapshotControls>(m);input.seat=1;host.receive(input,now);}
        peer_messages.clear();
        host.update(now,[](int){return rr::control_accelerate;},1000);
        for(const auto& m:host_messages)peer.receive(m,now);
        host_messages.clear();
    }
    check(!host.failed()&&!peer.failed(),"host/client prediction exchange remains live");
    check(peer.corrections>10,"clients reconcile repeated authoritative snapshots");
    check(host.current_tick()>30&&peer.current_tick()>30,"both run at the fixed simulation rate");
    SnapshotState forged;forged.race_id=9;forged.tick=999;forged.world=bytes;
    auto before=rr::state_hash(host_world);host.receive(forged,1600);
    check(rr::state_hash(host_world)==before&&host.malformed>0,"authority rejects client world state");
    {
        auto first=straight(4000),second=straight(4000);
        for(size_t i=0;i<first.size();++i){
            first[i].local=second[i].local=uint32_t(i);
            first[i].section=0;second[i].section=1;
            first[i].path.left=first[i].path.right=1600;
            second[i].path.left=second[i].path.right=1600;
        }
        rr::Opponent remote{test_spec(),90,90,90,1,1};remote.human=1;
        rr::Race race(first,second,tables(),test_spec(),90,{remote});
        rr::AnimationFrame tree;tree.boxes={{-14848,-43008,11264,-2048}};
        const std::vector<rr::SceneryObject> objects{{600,-980,5,8,0,false,false}},empty;
        race.set_static_frames([&](uint32_t,uint32_t,uint8_t,bool){return &tree;});
        race.set_authority_scenery([&](const rr::RouteSample& sample)->const auto& {
            return sample.section==1&&sample.local==600?objects:empty;
        });
        race.set_snapshot_authority(true);
        auto& rider=race.riders()[1];rider.route=1;rider.sample=rider.previous_sample=600;
        rider.bike.i32(0x1c)=600*256+128-rider.bike.i32(0x178)-5;
        for(int k=0;k<5;++k)rider.bike.i32(0x30+4*k)=rider.bike.i32(0x1c+4*k);
        rider.bike.i32(0x28)=-980*256-9000;rider.bike.i32(0x3c)=rider.bike.i32(0x28);
        rider.bike.i32(0xec)=4000;rider.bike.i32(0x2f0)=1000;
        check(race.static_slice_state(rider).boxes_ready,"remote branch collider prepared without rendering");
        const std::array<uint32_t,2> neutral{};race.step(neutral);
        check(rider.bike.i32(0x2f0)<1000,"remote player hits scenery far beyond host camera on another road");
        check(race.riders()[0].sample<100,"host remains outside the remote collision region");
    }
    if(argc>1) {
        rr::Assets assets(argv[1]);
        const auto exe=assets.read("ROADRASH.EXE");
        police_lifetime_snapshot(assets,exe,check);
        rr::NetRaceConfig net;net.authoritative_snapshots=true;net.seed=12345;
        net.humans={{0,1,-1,"Host"},{1,2,-1,"Peer"}};
        auto config=rr::net_race_config("CANYN",4,net);
        auto course=rr::load_race_assets(assets,exe,config);
        auto live=rr::build_race(course,exe,config), copy=rr::build_race(course,exe,config);
        for(int t=0;t<360;++t)live.race->countdown_step();
        const std::array<uint32_t,2> controls{rr::control_accelerate,rr::control_accelerate|rr::control_left};
        for(int t=0;t<180;++t)live.race->step(controls);
        // This point may have no selected pedestrian in view. Seed an
        // inactive slot explicitly to exercise nonempty presentation state.
        for(auto& p:live.pedestrians->pool()) if(!p.active) {
            p.draw_animation.emplace();p.draw_animation->selected=std::array<int8_t,2>{1,0};
            p.draw_animation->deadline=123456;break;
        }
        auto& signal=const_cast<rr::IntersectionSignal&>(live.traffic->signals().back());
        signal.ground=-123;signal.half=1;signal.serial=987654;
        auto& physical_car = live.traffic->cars_mut().back();
        physical_car.motion.u8(0x80) = 2; // scheduled animation detail survives a snapshot
        physical_car.slice_position = 123 * 256;
        physical_car.slice_half = 1;
        auto packet=rr::encode_snapshot_state(live);

        check(rr::apply_snapshot_state(copy,packet),"real course snapshot decodes");
        check(copy.traffic->cars().back().slice_position == physical_car.slice_position &&
              copy.traffic->cars().back().slice_half == 1, "traffic physical branch pointer round-trips");
        check(copy.traffic->cars().back().motion.u8(0x80) == 2, "traffic animation detail round-trips");
        if(rr::state_hash(live)!=rr::state_hash(copy)) {
            auto first=live.race->snapshot(),second=copy.race->snapshot();
            for(size_t i=0;i<std::min(first.fields.size(),second.fields.size());++i)
                if(first.fields[i].name!=second.fields[i].name||first.fields[i].value!=second.fields[i].value)
                    std::cerr<<"snapshot field "<<first.fields[i].name<<" "<<first.fields[i].value<<" / "<<second.fields[i].value<<"\n";
            auto raw=[&](const char* kind,const auto& a,const auto& b){for(size_t i=0;i<a.size();++i)if(a[i]!=b[i]){std::cerr<<"snapshot raw "<<kind<<" "<<i<<" "<<int(a[i])<<" / "<<int(b[i])<<"\n";break;}};
            for(size_t i=0;i<live.race->riders().size();++i){raw("bike",live.race->riders()[i].bike.m,copy.race->riders()[i].bike.m);raw("half",live.race->riders()[i].half_object.m,copy.race->riders()[i].half_object.m);}
            auto a=live.ring->tracker_state(),b=copy.ring->tracker_state();
            std::cerr<<"tracker sizes "<<a.size()<<" / "<<b.size()<<"\n";
            for(size_t i=0;i<std::min(a.size(),b.size());++i)if(a[i]!=b[i])std::cerr<<"tracker "<<i<<" "<<a[i]<<" / "<<b[i]<<"\n";
        }
        check(rr::state_hash(live)==rr::state_hash(copy),"real course riders, cars, pedestrians and ring cursors round-trip");
        const auto& restored_signal=copy.traffic->signals().back();
        check(restored_signal.ground==-123 && restored_signal.half==1 && restored_signal.serial==987654,
              "snapshot retains signal construction height, physical roadway and painter order");
        size_t retained_props=0;
        for(int32_t at=live.ring->back_q8()&~255;at<live.ring->front_q8();at+=256) {
            for(uint8_t half=0;half<2;++half) {
                const auto a=live.ring->render_statics(at,half),b=copy.ring->render_statics(at,half);
                check(bool(a)==bool(b),"snapshot preserves scenery slot validity");
                if(!a || !b) continue;
                check(a->grounds_ready==b->grounds_ready && a->borr_ground==b->borr_ground &&
                      a->billboard_ground==b->billboard_ground && a->borr_size==b->borr_size &&
                      a->borr_mirror==b->borr_mirror,"snapshot preserves cached scenery heights and render flags");
                check(live.ring->slice_bands(at)==copy.ring->slice_bands(at),"snapshot preserves inward hill band limits");
                retained_props+=a->grounds_ready*(a->borr_count+a->billboards);
            }
        }
        check(retained_props>0,"snapshot exercises populated construction-time scenery caches");
        size_t drawn_pedestrians=0;
        const auto& live_peds=live.pedestrians->pool();const auto& copy_peds=copy.pedestrians->pool();
        for(size_t i=0;i<live_peds.size();++i) {
            const auto& a=live_peds[i].draw_animation;const auto& b=copy_peds[i].draw_animation;
            check(bool(a)==bool(b),"snapshot preserves pedestrian draw-cache validity");
            if(a && b) {
                check(a->selected==b->selected && a->deadline==b->deadline,"snapshot preserves frame-copied pedestrian animation");
                drawn_pedestrians+=a->selected.has_value();
            }
        }
        check(drawn_pedestrians>0,"snapshot exercises selected pedestrian draw animations");
        for(int t=0;t<120;++t){
            live.race->step(controls);copy.race->step(controls);
            check(rr::state_hash(live)==rr::state_hash(copy),"real restored race continues identically without reanchoring RNG");
        }
        std::cout<<"real snapshot bytes "<<packet.size()<<"\n";
    }
    std::cout<<"snapshot bytes "<<bytes.size()<<", peer corrections "<<peer.corrections<<"\n";
    return check.finish("snapshot");
}
