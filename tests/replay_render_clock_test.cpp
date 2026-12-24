#include "replay_render_clock.hpp"
#include <iostream>
#include <map>
#include <string>

int main() {
    using Frame = std::map<std::string, int64_t>;
    Frame header{{"render.clock_schema", 1}}, current{{"render.preparations", 7}}, next=current;
    int failures=0;
    auto check = [&](bool condition, const char* message) {
        if (!condition) { std::cerr << message << '\n'; ++failures; }
    };
    auto rejected = [&](const Frame& h, const Frame& f, const Frame* n) {
        try { rr::golden::recorded_frame_drawn(h,f,n); return false; }
        catch (const std::runtime_error&) { return true; }
    };
    check(rr::golden::recorded_frame_drawn(header,current,&next)==false,"unchanged counter must omit preparation");
    next["render.preparations"]=8;
    check(rr::golden::recorded_frame_drawn(header,current,&next)==true,"stationary rendered frame must prepare");
    next["render.preparations"]=10;
    check(rr::golden::recorded_frame_drawn(header,current,&next)==true,"multiple renders must prepare");
    check(!rr::golden::recorded_frame_drawn(Frame{},current,&next).has_value(),"legacy recording must use inference");
    check(rejected(Frame{{"render.clock_schema",2}},current,&next),"unknown schema accepted");
    check(rejected(header,Frame{},&next),"missing counter accepted");
    next["render.preparations"]=6;check(rejected(header,current,&next),"backwards counter accepted");
    next["render.preparations"]=-1;check(rejected(header,current,&next),"negative counter accepted");
    current["render.preparations"]=UINT32_MAX;next["render.preparations"]=0;
    check(rr::golden::recorded_frame_drawn(header,current,&next)==true,"counter wrap must advance");
    std::cout << failures << " failures\n";
    return failures ? 1 : 0;
}
