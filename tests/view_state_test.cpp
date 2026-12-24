#include "view_state.hpp"
#include <iostream>
#include <limits>

int main() {
    int failures = 0;
    auto check = [&](bool v, const char* what) {
        if (!v) {
            ++failures;
            std::cerr << "FAIL " << what << "\n";
        }
    };
    {
        const rr::RouteSample sample{{0,0,500,500,512,512},0,0,0};
        rr::Race race(std::vector<rr::RouteSample>(128,sample),std::vector<rr::RouteSample>(128,sample),
                      rr::PhysicsTables{},rr::BikeSpec{},180);
        race.set_live_schedule(true);
        auto& rider=race.riders()[0];
        rider.ai=true;rider.sched_last=-3;
        rider.half_mirror.lat108=65536;rider.half_mirror.lat_vel=128;
        rider.live=true;rider.parked=false;rider.crash_active=false;
        rider.bike_slice_present=false;rider.half_slice_present=true;
        rider.bike.i32(0x1c)=40*256;rider.bike.i32(0x28)=1000;rider.bike.i32(0x60)=200;
        rider.half_mirror.position=41*256;rider.half_mirror.lateral=8680;rider.half_mirror.yaw=300;
        rider.bike.i32(0x24)=77;rider.half_object.i32(0x24)=14;
        rr::ViewState captured;
        rr::capture_view(captured,race,nullptr);
        check(captured.actors[0].position_q8==41*256 && captured.actors[0].lateral_q8==8680 &&
              captured.actors[0].roll==300 && captured.actors[0].height_q8==14 && captured.actors[0].visible,
              "riding presentation retains the half pose without predicting unscheduled movement");
        rider.half_mirror.lat108=-65536;rider.half_mirror.lat_vel=-128;
        rr::capture_view(captured,race,nullptr);
        check(captured.actors[0].position_q8==41*256 && captured.actors[0].lateral_q8==8680,
              "render capture must not predict reverse or sideways AI movement either");
        rider.crash_active=true;rider.bike_slice_present=true;
        rr::capture_view(captured,race,nullptr);
        check(captured.actors[0].position_q8==40*256 && captured.actors[0].lateral_q8==1000 &&
              captured.actors[0].roll==200 && captured.actors[0].height_q8==77 && captured.actors[0].visible,
              "a detached crashed bike keeps its independent pose");
    }
    rr::ViewState a, b, out;
    a.camera_position_q8 = 1000;
    b.camera_position_q8 = 1256;
    b.camera_origin = 250;
    a.actors = {{1, 5000, 0, 0, 0, 0, 0, true}};
    b.actors = {{1, 5100, 256, 0, 0, 0, 0, true}};
    rr::blend_view(out, a, b, 0);
    check(out.camera_position_q8 == 1000 && out.actors[0].position_q8 == 5000, "alpha 0 is a");
    rr::blend_view(out, a, b, 65536);
    check(out.camera_position_q8 == 1256 && out.actors[0].position_q8 == 5100, "alpha 1 is b");
    rr::blend_view(out, a, b, 32768);
    check(out.camera_position_q8 == 1128 && out.actors[0].lateral_q8 == 128, "halfway");
    check(out.camera_origin == 250,"interpolated view keeps the newest camera lateral origin");
    // reverse motion halves along the short path, not the long way around
    a.camera_position_q8 = 1256;
    b.camera_position_q8 = 1000;
    rr::blend_view(out, a, b, 32768);
    check(out.camera_position_q8 == 1128, "reverse halfway");
    a.camera_position_q8 = 0xffffff80u;
    b.camera_position_q8 = 0x80;
    rr::blend_view(out, a, b, 32768);
    check(out.camera_position_q8 == 0, "wraps forward through zero");
    a.camera_position_q8 = 0x80;
    b.camera_position_q8 = 0xffffff80u;
    a.actors[0].position_q8 = a.camera_position_q8;
    b.actors[0].position_q8 = b.camera_position_q8;
    rr::blend_view(out, a, b, 32768);
    check(out.camera_position_q8 == 0 && out.actors[0].position_q8 == 0,
          "camera and actor wrap backward through zero");
    a.actors[0].lateral_q8 = std::numeric_limits<int32_t>::min();
    b.actors[0].lateral_q8 = std::numeric_limits<int32_t>::max();
    a.actors[0].height_q8 = b.actors[0].lateral_q8;
    b.actors[0].height_q8 = a.actors[0].lateral_q8;
    a.actors[0].roll = a.actors[0].lateral_q8;
    b.actors[0].roll = b.actors[0].lateral_q8;
    a.actors[0].heading = 0x7ffff0;
    b.actors[0].heading = -0x7ffff0;
    rr::blend_view(out, a, b, 32768);
    check(out.actors[0].lateral_q8 == -1 && out.actors[0].height_q8 == -1 && out.actors[0].roll == -1,
          "signed extremes widen before subtracting");
    check(out.actors[0].heading == 0x800000, "heading wraps forward on its own period");
    std::swap(a.actors[0].heading, b.actors[0].heading);
    rr::blend_view(out, a, b, 32768);
    check(out.actors[0].heading == -0x800000, "heading wraps backward on its own period");
    rr::blend_view(out, a, b, 0);
    check(out.actors[0].lateral_q8 == a.actors[0].lateral_q8, "signed extreme alpha zero");
    rr::blend_view(out, a, b, 65536);
    check(out.actors[0].lateral_q8 == b.actors[0].lateral_q8, "signed extreme alpha one");
    a.actors[0].position_q8 = 5000;
    b.actors[0].position_q8 = 5100;
    b.actors[0].route = 1; // split commit
    rr::blend_view(out, a, b, 32768);
    check(out.actors[0].position_q8 == 5100, "route change is not blended");
    b.actors[0].route = 0;
    b.actors[0].position_q8 = 5000 + (64 << 8); // crash reset / remount jump
    rr::blend_view(out, a, b, 32768);
    check(out.actors[0].position_q8 == b.actors[0].position_q8, "teleport is not blended");
    b.actors.push_back({2, 9000, 0, 0, 0, 0, 0, true}); // new car
    rr::blend_view(out, a, b, 32768);
    check(out.actors.size() == 2 && out.actors[1].position_q8 == 9000, "new actor drawn at b");
    a.actors[0] = {2000, 5000, -30000, 0, 0, 0, 0, true};
    b.actors[0] = {2000, 5100, 30000, 0, 0, 0, 0, true};
    a.actors[0].spawn_serial = 8;
    b.actors[0].spawn_serial = 9;
    rr::blend_view(out, a, b, 32768);
    check(out.actors[0].position_q8 == 5100 && out.actors[0].lateral_q8 == 30000,
          "traffic slot reuse starts at the new car's pose");
    b.actors[0].spawn_serial = 8;
    rr::blend_view(out, a, b, 32768);
    check(out.actors[0].position_q8 == 5050 && out.actors[0].lateral_q8 == 0,
          "the same car still interpolates");
    std::cout << failures << " failures\n";
    return failures ? 1 : 0;
}
