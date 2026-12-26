#include "test_assets.hpp"
#include "building_panels.hpp"
#include "assets.hpp"
#include <fstream>
#include <iostream>
#include <map>
#include <sstream>
int main(int argc, char** argv) {
    try {
        rr::CelTexture texture;
        auto material = [&](bool, int32_t, int32_t) { return &texture; };
        rr::BuildingPanelInput in;
        in.near.shoulder = {60 * 65536, 180 * 65536};
        in.far.shoulder = {110 * 65536, 100 * 65536};
        in.near.height = 50 * 65536;
        in.near.forward_height = 20 * 65536;
        in.near.selector = 0;
        in.near.roof_offset = -25 * 65536;
        in.near.forward_roof_offset = -10 * 65536;
        const auto nodes = rr::building_draw_nodes(in, material);
        if (nodes.size() != 2 || !nodes[0].flat_index || nodes[1].texture != &texture)
            throw std::runtime_error("Building facade/roof order");
        // Side-street flags alter facade/roof endpoints, but absent-facade
        // ground fill still uses ordinary shoulder points (0040c952).
        for (uint8_t flags : {uint8_t(0), uint8_t(8), uint8_t(16)}) {
            rr::BuildingPanelInput ground;
            ground.far.shoulder={100*65536,100*65536};
            ground.near.shoulder={80*65536,120*65536};
            ground.near.transition={300*65536,50*65536};
            ground.near.marking_flags=flags;
            const auto fill=rr::building_draw_nodes(ground,material);
            if(fill.size()!=1 || fill[0].flat_index!=253 ||
               fill[0].view_points[0].x!=100*65536 || fill[0].view_points[0].y!=100*65536 ||
               fill[0].view_points[2].x!=80*65536 || fill[0].view_points[2].y!=120*65536)
                throw std::runtime_error("Flat building ground must ignore side-street transition");
        }
        // City L5 tick428: an entirely off-screen shoulder returned before
        // its side-street opening cap. Check both mirrored viewport edges.
        for (uint8_t side : {uint8_t(0), uint8_t(1)}) {
            rr::BuildingShoulderInput shoulder;
            shoulder.top.side=side;shoulder.near_depth=2000;
            shoulder.top.far_depth=2100;shoulder.top.occlusion_row=240*65536;
            shoulder.near_base_y=200*65536;shoulder.far_base_y=110*65536;
            const int32_t x=side?700*65536:-400*65536;
            shoulder.top.projected={{{x,100*65536},{x+10*65536,100*65536},
                                      {x+10*65536,180*65536},{x,180*65536}}};
            shoulder.opening_curb=true;
            const auto result=rr::building_shoulder_nodes(shoulder,{0,150},{},
                [&](uint8_t,int32_t,int32_t){return &texture;});
            if(!result.empty())throw std::runtime_error("Rejected shoulder must also reject its opening curb");
            // With no visible top, the original still reaches the third block.
            shoulder.top.projected[0].y=190*65536;
            const auto cap=rr::building_shoulder_nodes(shoulder,{0,150},{},
                [&](uint8_t,int32_t,int32_t){return &texture;});
            if(cap.empty())throw std::runtime_error("Opening curb must retain its original independent height gate");
        }
        {
            // MEDLY L5 tick12700: the forward height is the physical
            // cached800 projected at the next row, not precomputed720.
            rr::BuildingPanelInput cached;
            cached.side=1;
            cached.near.selector=0;cached.far.selector=0;
            cached.near.shoulder={-480844,5418464};
            cached.far.shoulder={-1002029,5422221};
            cached.near.height=1654400;cached.near.forward_height=1634400;
            cached.far.height=1634400;
            cached.far.roof_offset=817200;cached.far.forward_roof_offset=808000;
            int end_faces=0;
            auto count_end=[&](bool far,int32_t,int32_t){if(far)++end_faces;return &texture;};
            (void)rr::building_draw_nodes(cached,count_end);
            if(end_faces)throw std::runtime_error("Equal cached heights must not expose a building end");
            cached.near.forward_height=1470960;
            (void)rr::building_draw_nodes(cached,count_end);
            if(end_faces!=1)throw std::runtime_error("Building cache regression must detect precomputed-height substitution");
        }
        std::ifstream file(argc > 1 ? argv[1] : RR_SOURCE_DIR "/analysis/oracle/napa-building-fixtures.tsv");
        if (!file) {
            rr::Assets assets(rr::test::assets_root());
            if (!assets.exists("ROADRASH.EXE")) return 77;
            throw std::runtime_error("Required original building panel fixture missing");
        }
        if (file) {
            std::map<std::string, int32_t> values;
            std::string line, key;
            int64_t value;
            while (std::getline(file, line)) {
                std::istringstream row(line);
                if (row >> key >> value) values[key] = int32_t(value);
            }
            size_t count = 0;
            for (int c = 0; c < values.at("building.count"); ++c) {
                const std::string prefix = "building." + std::to_string(c) + ".";
                auto get = [&](const std::string& k) { return values.at(prefix + k); };
                rr::BuildingPanelInput p;
                p.side = uint8_t(get("side"));
                p.logical_width = get("width");
                p.near.selector = uint8_t(get("selector"));
                p.far.type = uint8_t(get("far_type"));
                p.near.cut_roof = get("cut_roof");
                auto load = [&](rr::BuildingRoad& road, const std::string& name) {
                    road.shoulder = {get(name + ".0"), get(name + ".1")};
                    road.height = get(name + ".2");
                    road.forward_height = get(name + ".3");
                    road.roof_offset = get(name + ".4");
                    road.forward_roof_offset = get(name + ".5");
                };
                load(p.near, "near");
                load(p.far, "far");
                auto result = rr::building_draw_nodes(p, material);
                if (result.size() != size_t(get("count")))
                    throw std::runtime_error(prefix + "count native=" + std::to_string(result.size()) +
                                             " original=" + std::to_string(get("count")));
                for (size_t n = 0; n < result.size(); ++n) {
                    auto root = std::to_string(n) + ".";
                    for (int i = 0; i < 8; ++i) {
                        const auto& point = result[n].view_points[i / 2];
                        if ((i % 2 ? point.y : point.x) != get(root + "point." + std::to_string(i)))
                            throw std::runtime_error(prefix + root + "point." + std::to_string(i));
                    }
                    if (result[n].flip_u != bool(get(root + "flip_u")) ||
                        result[n].flip_v != bool(get(root + "flip_v")))
                        throw std::runtime_error(prefix + root + "flip");
                    ++count;
                }
            }
            std::cout << values.at("building.count") << " original building cases, " << count
                      << " nodes match\n";
            const auto depths =
                rr::read_depth_table(rr::Assets(rr::test::assets_root()).read("ROADRASH.EXE"));
            size_t shoulders = 0;
            for (int c = 0; c < values.at("building.count"); ++c) {
                const std::string prefix = "building.shoulder." + std::to_string(c) + ".";
                auto get = [&](const std::string& k) { return values.at(prefix + k); };
                rr::BuildingShoulderInput p;
                p.top.side = uint8_t(get("side"));
                p.logical_width = get("width");
                p.near_depth = get("near_depth");
                p.top.far_depth = get("far_depth");
                p.top.occlusion_row = get("ceiling");
                p.near_base_y = get("near_base");
                p.far_base_y = get("far_base");
                p.near_world_base_y = get("near_world_base");
                p.far_world_base_y = get("far_world_base");
                for (int i = 0; i < 4; ++i) {
                    p.top.world[i] = {get("world." + std::to_string(i * 2)),
                                      get("world." + std::to_string(i * 2 + 1))};
                    p.top.projected[i] = {get("projected." + std::to_string(i * 2)),
                                          get("projected." + std::to_string(i * 2 + 1))};
                }
                auto result = rr::building_shoulder_nodes(
                    p, {0, 150}, depths, [&](uint8_t, int32_t, int32_t) { return &texture; });
                if (result.size() != size_t(get("count")))
                    throw std::runtime_error(prefix + "count native=" + std::to_string(result.size()) +
                                             " original=" + std::to_string(get("count")));
                for (size_t n = 0; n < result.size(); ++n) {
                    auto root = std::to_string(n) + ".";
                    for (int i = 0; i < 8; ++i) {
                        const auto& point = result[n].view_points[i / 2];
                        if ((i % 2 ? point.y : point.x) != get(root + "point." + std::to_string(i)))
                            throw std::runtime_error(
                                prefix + root + "point." + std::to_string(i) +
                                " native=" + std::to_string(i % 2 ? point.y : point.x) +
                                " original=" + std::to_string(get(root + "point." + std::to_string(i))));
                    }
                    if (result[n].flip_u != bool(get(root + "flip_u")) ||
                        result[n].flip_v != bool(get(root + "flip_v")))
                        throw std::runtime_error(prefix + root + "flip");
                    ++shoulders;
                }
            }
            std::cout << "128 original building shoulder cases, " << shoulders << " nodes match\n";
        }
        return 0;
    } catch (const std::exception& e) {
        std::cerr << e.what() << '\n';
        return 1;
    }
}
