// Plan 28 Task 4: Game methods (moved unchanged from game_main.cpp).
#include "game_types.hpp"
#include <cstdlib>
#include "lifecycle.hpp"
#include "platform_files.hpp"
#include "raster_rgb.hpp"
#include "view_state.hpp"
#include <SDL3/SDL.h>
#include <algorithm>
#include <cmath>
#include <stdexcept>

namespace rr {
int32_t Game::logical_width() const {
    // Single setting (review 2026-10-13 item 1); match follows the window aspect.
    return 320;
}

Camera Game::blend_camera() const {
    if (!view_ready) return race().camera();
    Camera camera = view_drawn.camera;
    const auto& route = render_route();
    // The longitudinal interpolation may still be in the preceding common or
    // branch slice. Rebase the latest absolute camera into that drawn slice,
    // rather than interpreting a branch-relative x in the common-road frame.
    camera.x += view_drawn.camera_origin - route.at(blend_camera_position() >> 8).offset;
    return camera;
}

const std::vector<RouteSample>& Game::render_route() const {
    const auto& base = race().route();
    if (!instance.ring) return base;
    if (render_base_ != &base || render_route_.size() != base.size()) {
        render_route_ = base;
        render_base_ = &base;
    }
    const size_t first = blend_camera_position() >> 8;
    uint8_t own = race().camera_half();
    const size_t begin = first > 2 ? first - 2 : 0;
    for (size_t i = begin; i < base.size() && i < first + view_slices + 2; ++i) {
        auto sample = instance.ring->render_sample(int32_t(i * 256), own).value_or(base[i]);
        if (i>begin && sample.dual && !render_route_[i-1].dual &&
            (int(sample.event)==4 || int(sample.event)==6)) {
            // An approaching merge can attach the current road to either
            // physical half, independently of the earlier split's choice.
            const auto node=render_route_[i-1].node;
            if(sample.node!=node && sample.other_node==node) {
                own^=1;
                sample=instance.ring->render_sample(int32_t(i*256),own).value_or(base[i]);
            }
        }
        render_route_[i]=sample;
    }
    return render_route_;
}

void Game::load_course(const Assets& a, const std::vector<uint8_t>& exe) {
    clear_rgba_mip_cache(); // textures below are rebuilt; pointers may be reused
    exe_ = exe;
    // Plan 26 Task 3: course-scoped assets come from the shared factory.
    // Scene failure keeps the explicit flat-road fallback (no scene, no
    // terrain source); the wiring log records it.
    try {
        assets = load_race_assets(a, exe, config);
    } catch (const std::exception& e) {
        SDL_Log("%s assets unavailable: %s", config.course.c_str(), e.what());
        try {
            RaceConfig fallback = config;
            fallback.optional_scene = true;
            assets = load_race_assets(a, exe, fallback);
        } catch (const std::exception& e2) {
            SDL_Log("%s fallback failed: %s", config.course.c_str(), e2.what());
        }
    }
    upscaled_attached = false;
}

void Game::restart() {
    instance = build_race(assets, exe_, config);
    // 004163f5 / 00416401: the original runs two zero-input driver
    // steps before the starting-grid fade/countdown is visible. These settle
    // rider placement against the loaded ring and publish the chase camera.
    // Deferring them until GO exposed the placement correction as a camera snap.
    race().step(0);
    race().step(0);
    countdown = countdown_ticks;
    reset_view_history();
    render_base_ = nullptr;
    render_route_.clear();
    const RaceWiring w = instance.race->wiring();
    SDL_Log("race wiring: terrain=%d traffic=%d pedestrians=%d ring=%d crash_library=%d ride_library=%d "
            "nitro=%d finish=%d personalities=%d",
            int(w.terrain), int(w.traffic), int(w.pedestrians), int(w.ring), int(w.crash_library),
            int(w.ride_library), int(w.nitro), int(w.finish), int(w.personalities));
}

std::vector<DrawNode> Game::rider_nodes(const RoadSlice& near, const RoadSlice& far, int road,
                                        int32_t ceiling, bool back, int32_t lateral_min, int32_t lateral_max) const {
    struct Visible {
        int32_t position;
        size_t index;
        bool car, body = false, pedestrian = false, signal = false;
    };
    std::vector<Visible> visible;
    // 004384a6..004384df registers objects in [camera+18, floor(camera)+32
    // samples). Sharing the camera's physical slice does not imply visibility.
    const int32_t camera_position = int32_t(blend_camera_position());
    auto registered = [camera_position](uint32_t position) {
        return int64_t(position) >= int64_t(camera_position) + 0x12 &&
               int64_t(position) < int64_t(camera_position & ~255) + 0x2000;
    };
    // Plan 21 Task 2: sample membership uses live positions (which slice
    // an actor is on); the drawn quad uses the blended pose. With
    // interpolation off the blend is alpha=65536 = live, exactly.
    auto rider_pose = [&](size_t i, bool body) -> const ActorPose* {
        return view_ready ? blend_pose(uint32_t(body ? 1000 + i : i + 1)) : nullptr;
    };
    auto within_lateral = [&](int32_t q8) { const int32_t x=q8/256; return lateral_min<=x && x<lateral_max; };
    for (size_t i = 0; i < race().riders().size(); ++i) {
        const auto& rd = race().riders()[i];
        auto include = [&](const Bike& actor, int route, const ActorAnimationState& state, bool body) {
            const bool riding=!rd.crash_active && !body;
            if(rd.parked || !rd.live || !((body || riding)?rd.half_slice_present:rd.bike_slice_present)) return;
            const auto* pose = rider_pose(i, body);
            if(pose && !pose->visible) return;
            const auto pos = pose ? pose->position_q8 : uint32_t(riding ? rd.half_mirror.position : actor.i32(0x1c));
            if (!registered(pos) || (pos >> 8) != near.sample || ((pos & 255) >= 128) != back || !state.selected) return;
            if(!within_lateral(pose?pose->lateral_q8:riding?rd.half_mirror.lateral:actor.i32(0x28))) return;
            const auto half = body ? rd.crash_actor.slice_half : riding ? rd.half_mirror.slice_half : rd.slice_half;
            if (near.count == 2 && half.value_or(uint8_t(route)) != road) return;
            if (pose)
                visible.push_back({int32_t(pose->position_q8), i, false, body});
            else
                visible.push_back({int32_t(pos), i, false, body});
        };
        if (rd.crash_active) {
            // The original half precedes its bike at equal position (00446250).
            // First crash frames share that position; preserve the list tie so
            // the bike can cover the detached rider in the same painter order.
            include(rd.crash_actor.motion, rd.crash_actor.route, rd.crash_actor.animation, true);
            include(rd.bike, rd.route, rd.crash_bike_animation, false);
        } else
            include(rd.bike, rd.route, rd.ride_animation, false);
    }
    if (instance.traffic)
        for (size_t i = 0; i < instance.traffic->cars().size(); ++i) {
            const auto& car = instance.traffic->cars()[i];
            const auto* pose=view_ready?blend_pose(uint32_t(2000+i)):nullptr;
            const auto pos = pose?pose->position_q8:uint32_t(car.position);
            if (car.active && registered(pos) && (near.count != 2 || car.slice_half == road) && within_lateral(pose?pose->lateral_q8:car.lateral) && (pos >> 8) == near.sample && ((pos & 255) >= 128) == back) {
                if (view_ready) {
                    if (const auto* pose = blend_pose(uint32_t(2000 + i)))
                        visible.push_back({int32_t(pose->position_q8), i, true});
                    else
                        visible.push_back({car.position, i, true});
                } else
                    visible.push_back({car.position, i, true});
            }
        }
    std::vector<Visible> pedestrian_heads;
    if (instance.pedestrians)
        for (size_t i = 0; i < instance.pedestrians->pool().size(); ++i) {
            const auto& p = instance.pedestrians->pool()[i];
            if(!p.active) continue;
            const auto pos = uint32_t(p.body.bike.i32(0x1c));
            const auto& source=race().route_of(p.body).at(near.sample);
            const uint8_t half=p.body.slice_half.value_or(source.half);
            if(near.count==2 && half!=road) continue;
            if (p.active && registered(pos) && within_lateral(p.body.bike.i32(0x28)) && (pos >> 8) == near.sample && ((pos & 255) >= 128) == back)
                pedestrian_heads.push_back({int32_t(pos), i, false, false, true});
        }
    // Equal-position nodes are registered newest first by00438490. A pool
    // slot is not a creation-order key after recycling (MEDLY L5 tick130).
    if (instance.pedestrians) {
        const auto& pool = instance.pedestrians->pool();
        std::stable_sort(pedestrian_heads.begin(), pedestrian_heads.end(), [&](const Visible& a, const Visible& b) {
            return pool[a.index].order > pool[b.index].order;
        });
        visible.insert(visible.end(), pedestrian_heads.begin(), pedestrian_heads.end());
    }
    if(instance.traffic && assets.scene) {
        const auto& signals=instance.traffic->signals();
        std::vector<Visible> heads;
        for(size_t i=0;i<signals.size();++i) {
            const auto& signal=signals[i];
            if(!signal.active || signal.quiet || (near.count==2 && signal.half!=road)) continue;
            const auto pos=uint32_t(signal.position_q8);
            if(registered(pos) && within_lateral(signal.lateral_q8) && (pos>>8)==near.sample && ((pos&255)>=128)==back)
                heads.push_back({int32_t(pos),i,false,false,false,true});
        }
        std::stable_sort(heads.begin(),heads.end(),[&](const Visible& a,const Visible& b) {
            return signals[a.index].serial>signals[b.index].serial;
        });
        visible.insert(visible.end(),heads.begin(),heads.end());
    }
    if (visible.size() > 1) {
        // 00438490 registers the retained position-sorted object list, not the
        // rider pool. Equal-position bikes/halves keep that list's tie order.
        // This matters when two riders collide and share an exact Q8 position.
        const auto scheduled = race().schedule_order();
        auto draw_rank = [&](const Visible& item) {
            if (!item.car && !item.pedestrian && !item.signal) {
                const uint32_t type = item.body || !race().riders()[item.index].crash_active ? 8u : 4u;
                for (size_t n = 0; n < scheduled.size(); ++n)
                    if (scheduled[n].rider == int(item.index) && scheduled[n].type == type) return n;
            }
            return scheduled.size();
        };
        std::stable_sort(visible.begin(), visible.end(), [&](const Visible& a,const Visible& b) {
            if (a.position != b.position) return a.position > b.position;
            return draw_rank(a) < draw_rank(b);
        });
    }
    std::vector<DrawNode> output;
    for (const auto& item : visible) {
        const size_t i = item.index;
        if(item.signal) {
            const auto& signals=instance.traffic->signals();
            const auto& signal=signals[i];
            int phase=-1;
            if(signal.controller>=0) {
                const auto& controller=instance.traffic->controllers().at(size_t(signal.controller));
                if(controller.signals[0]>=0) phase=signals.at(size_t(controller.signals[0])).phase;
            }
            auto sample=render_route().at(near.sample);
            if(near.count==2) sample=route_half(sample,uint8_t(road));
            const auto nodes=assets.scene->signal_nodes(signal,phase,near,far,road,sample,blend_camera(),depth,ceiling,logical_width());
            output.insert(output.end(),nodes.begin(),nodes.end());
            continue;
        }
        if (item.pedestrian) {
            auto sample=render_route().at(near.sample);
            if(near.count==2) sample=route_half(sample,uint8_t(road));
            if (auto node = pedestrian_node(instance.pedestrians->pool()[i], near, far, road,
                                            sample, blend_camera(), depth, ceiling,
                                            logical_width()))
                output.push_back(*node);
            continue;
        }
        if (item.car) {
            const auto& car = instance.traffic->cars()[i];
            int32_t bpos = 0, blat = 0;
            bool use_blend = false;
            if (view_ready) {
                if (const auto* pose = blend_pose(uint32_t(2000 + i))) {
                    bpos = int32_t(pose->position_q8);
                    blat = pose->lateral_q8;
                    use_blend = true;
                }
            }
            auto sample = render_route().at(near.sample);
            if (near.count == 2) sample = route_half(sample, uint8_t(road));
            if (auto node = traffic_car_node(instance.traffic->library().vehicles().at(car.vehicle), car,
                                             near, far, road, sample, blend_camera(),
                                             depth, int32_t(blend_camera_position()), ceiling,
                                             logical_width(), bpos, blat, use_blend))
                output.push_back(*node);
            continue;
        }
        const auto& rd = race().riders()[i];
        const auto& bike = item.body ? rd.crash_actor.motion : rd.bike;
        const bool riding=!rd.crash_active && !item.body;
        auto sample = race().route_for(item.body ? rd.crash_actor.route : riding ? rd.half_mirror.route : rd.route).at(near.sample);
        if (instance.ring) {
            const auto half = item.body ? rd.crash_actor.slice_half : riding ? rd.half_mirror.slice_half : rd.slice_half;
            sample = instance.ring->render_sample(int32_t(near.sample * 256), half.value_or(0)).value_or(sample);
        }
        const auto& a = near.road[road];
        const auto& b = far.road[road];
        const auto camera = blend_camera();
        // Plan 21 Task 2: drawn position/lateral/ground/heading/roll come
        // from the blended pose, including its sample membership above.
        // 004067d0 copies the riding half before contacts shove its bike.
        // Projection and interpolation must read that retained half pose.
        int32_t pos_q8 = riding ? rd.half_mirror.position : bike.i32(0x1c),
                lat_q8 = riding ? rd.half_mirror.lateral : bike.i32(0x28),
                gnd_q8 = riding ? rd.half_object.i32(0x24) : bike.i32(0x24),
                head = bike.i32(0x5c), roll = riding ? rd.half_mirror.yaw : bike.i32(0x60),
                vertical_q8 = riding ? rd.half_mirror.height : bike.i32(0x20);
        if (view_ready) {
            if (const auto* pose = rider_pose(i, item.body)) {
                pos_q8 = int32_t(pose->position_q8);
                lat_q8 = pose->lateral_q8;
                gnd_q8 = pose->height_q8;
                vertical_q8 = pose->vertical_q8;
                head = pose->heading;
                roll = pose->roll;
            }
        }
        ActorOrientation orientation;
        orientation.depth = near.depth;
        orientation.position = pos_q8;
        orientation.road_x = a.road_x + camera.x;
        orientation.lateral_q8 = lat_q8 - sample.offset * 256;
        orientation.road_heading = a.heading;
        orientation.heading = head;
        orientation.roll = roll;
        orientation.rider = !rd.crash_active || item.body;
        ActorProjection projection;
        projection.road_x = orientation.road_x;
        projection.far_x = b.road_x + camera.x;
        projection.road_y = a.world_y;
        projection.far_y = b.world_y;
        projection.lateral = orientation.lateral_q8 / 256;
        projection.ground = gnd_q8;
        projection.depth = near.depth;
        projection.fraction = uint8_t(orientation.position);
        projection.occlusion = ceiling;
        const auto& state = rd.crash_active ? (item.body ? rd.crash_actor.animation : rd.crash_bike_animation)
                                            : rd.ride_animation;
        const size_t bank = rd.cop ? 1 : 0; // 0x00443610: the cop sheets (bank 1) draw with the cop palette
        const auto selected = *state.selected;
        const auto& descriptor =
            assets.actors->library().playback[bank].at(size_t(selected[0]))->at(size_t(selected[1]));
        // Crashed bikes dispatch through 00446250, which selects using
        // the object's roll, then clears +bc before drawing both sprites.
        // Riding/detached halves use 004463e0 and retain their selected roll.
        const int32_t unrotated_bike = 0;
        const int32_t* body_roll = rd.crash_active && !item.body ? &unrotated_bike : nullptr;
        const auto nodes = assets.actors->rider(descriptor, bank, rd.colour, orientation, projection, camera,
                                                depth, vertical_q8, body_roll, logical_width());
        output.insert(output.end(), nodes.begin(), nodes.end());
    }
    return output;
}

// Race owns the original scheduled animation block for every rider, including
// contact reactions, AI poses and police. Rendering reads that same block.
void Game::tick(uint32_t controls) {
    if (countdown > 0)
        --countdown; // race clock starts after the countdown
    else
        race().step(controls);
    if (sound) {
        for (const auto& e : race().take_sound_events()) sound->post(e);
        if (instance.traffic)
            for (const auto& e : instance.traffic->take_sound_events()) sound->post(e);
        sound->update(race());
    } else {
        update_engine_rpm(race().riders()[0].bike); // 0x00434980 without sound
    }
}
void Game::present_online(const RaceInstance& source, int seat) {
    copy_race_presentation(instance, source, seat);
    render_base_ = nullptr;
}
std::string pref_directory() {
    if (const char* o = SDL_getenv("RR_PREF_OVERRIDE")) return o;
    if (std::string portable = portable_data_directory(); !portable.empty())
        return portable; // plan 33b Task 5
    char* p = SDL_GetPrefPath("RoadRashNative", "RoadRash");
    if (!p) throw std::runtime_error(SDL_GetError());
    std::string s = p;
    SDL_free(p);
    return s;
}
} // namespace rr
