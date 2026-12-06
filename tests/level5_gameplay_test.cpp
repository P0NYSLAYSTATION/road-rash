#include "test_assets.hpp"
#include "game_types.hpp"
#include "pedestrians.hpp"
#include "terrain_ground.hpp"
#include "view_state.hpp"
#include "world_renderer.hpp"
#include <SDL3/SDL.h>
#include <algorithm>
#include <iostream>
#include <memory>
#include <optional>
#include <set>
#include <stdexcept>

namespace {
void require(bool value,const char* message) {if(!value)throw std::runtime_error(message);}
std::unique_ptr<rr::Game> make_game(const rr::Assets& assets,const std::vector<uint8_t>& exe,
                                   bool high,std::optional<size_t> start={}) {
    auto game=std::make_unique<rr::Game>();
    game->config.course="CANYN";game->config.level=4;game->config.high_resolution=high;
    game->config.ring_rng_state=1;game->config.bike_from_table=true;
    if(start) game->config.prepare=[start](rr::Race& race) {
        for(auto& r:race.riders())r.frozen=r.half_frozen=true;
        auto& me=race.riders()[0];
        me.sample=me.previous_sample=*start;me.route=0;me.slice_half=0;
        me.bike.i32(0x1c)=me.bike.i32(0x138)=int32_t(*start*256);
        for(int k=0;k<5;++k)me.bike.i32(0x30+4*k)=me.bike.i32(0x1c+4*k);
        me.half_mirror.position=me.bike.i32(0x1c);me.half_mirror.sample=*start;
        me.half_mirror.lateral=me.bike.i32(0x28);me.half_mirror.route=0;me.half_mirror.slice_half=0;
        race.step(0); // settle the camera before the ring is constructed
        me.frozen=me.half_frozen=false;
    };
    game->palette=rr::Palette::from_raw(assets.read("DATA/PALETTE.RAW"));
    game->depth=rr::read_depth_table(exe);game->load_course(assets,exe);game->restart();game->countdown=0;
    return game;
}
void empty_shadow(const rr::Assets& assets, const std::vector<uint8_t>& exe, bool high) {
    const auto sprites = rr::load_rider_sprites(assets, exe, high);
    const auto texture = rr::rider_texture(sprites, 0xe0, 22);
    require(texture.has_value(), "empty shadow must retain its template-backed texture");
    require(texture->bounds == std::array<int32_t, 4>{0, 0, 0, 0}, "fixture must use an empty shadow");
    rr::DrawNode node;
    node.texture = &*texture;
    // Canyn level 5 scene 180: a projected empty shadow still covers 2 x 2
    // pixels. Its final row samples the untouched template at row 255.
    node.view_points = {{{165 * 65536, 104 * 65536}, {166 * 65536, 104 * 65536},
                         {166 * 65536, 105 * 65536}, {165 * 65536, 105 * 65536}}};
    rr::Framebuffer fb(640, 480);
    const auto body = rr::rider_texture(sprites, 0, 3);
    require(body.has_value(), "shared-page test needs a valid preceding rider");
    auto preceding = node;
    preceding.texture = &*body;
    std::vector<rr::DrawNode> nodes{preceding, node};
    rr::RiderPageState page(sprites);
    page.prepare(nodes, rr::view_mode(true), 16);
    require(nodes[1].texture->mips[0].pixels[257] == body->mips[0].pixels[257],
            "empty shadows must retain previous rider copies, not reset the page");
    rr::render_nodes(fb, nodes, rr::view_mode(true), 16);
    require(fb.row(210)[330] == sprites.template_pixels[65281],
            "empty shadow must render the wrapped template sample");
}
void pedestrian_hit(const rr::Assets& assets,const std::vector<uint8_t>& exe,bool high,size_t slot,bool crashed=false,bool detached=false,
                    std::optional<size_t> start={},std::optional<uint8_t> selector={},int32_t speed=12000) {
    auto game=make_game(assets,exe,high,start);
    for(int t=0;t<60;++t)game->race().countdown_step();
    auto& race=game->race();auto& me=race.riders()[0];
    for(size_t i=1;i<race.riders().size();++i)race.riders()[i].parked=true;
    if (selector) {
        bool found=false;
        for(size_t i=0;i<game->instance.pedestrians->pool().size();++i) {
            const auto& candidate=game->instance.pedestrians->pool()[i];
            if(candidate.active && candidate.loaded() && candidate.selector==*selector) {
                slot=i;found=true;break;
            }
        }
        if(!found)for(const auto& p:game->instance.pedestrians->pool())
            std::cout<<"pool active="<<p.active<<" selector="<<unsigned(p.selector)<<" loaded="<<p.loaded()
                <<" sample="<<p.body.sample<<" position="<<p.body.bike.i32(0x1c)<<" camera="<<race.camera_position()<<'\n';
        if(!found) throw std::runtime_error("No loaded target pedestrian at start="+
            std::to_string(start.value_or(0))+" selector="+std::to_string(*selector));
    }
    auto& ped=game->instance.pedestrians->pool().at(slot);
    require(ped.active && ped.loaded(),"level5 contact must use an actual loaded Canyn pedestrian");
    // Keep the placed pedestrian, its look, ground, scheduler and reaction.
    // Approach its actual shoulder position at speed, rather than moving it into the road.
    // Start outside contact range, so the first movement step cannot teleport
    // past an unscheduled pedestrian before the ordered contact pass.
    me.bike.i32(0x1c)=ped.body.bike.i32(0x1c)-96;me.sample=me.previous_sample=size_t(me.bike.i32(0x1c))>>8;
    me.bike.i32(0x138)=me.bike.i32(0x1c);
    me.route=ped.body.route;me.slice_half=ped.body.slice_half;me.previous_slice_half=ped.body.previous_slice_half;
    me.bike.i32(0x28)=ped.body.bike.i32(0x28);me.bike.i32(0x24)=ped.body.bike.i32(0x24);
    me.bike.i32(0x20)=0;
    for(int k=0;k<5;++k)me.bike.i32(0x30+4*k)=me.bike.i32(0x1c+4*k);
    if (crashed) {
        race.crash_now(me);
        me.bike.i32(0x20)=me.bike.i32(0x34)=0;
        me.bike.i32(0xf4)=0;
        if (detached) {
            auto& body = me.crash_actor.motion;
            body.i32(0x20)=body.i32(0x34)=body.i32(0xf4)=0;
            body.i32(0xec)=body.i32(0x108)=12000;
            // Only the half reaches this pedestrian. Keep its bike away so
            // the bike callback cannot make a missing half callback pass.
            me.bike.i32(0x1c)-=20*256;
            me.bike.i32(0x138)=me.bike.i32(0x1c);
            me.sample=me.previous_sample=size_t(me.bike.i32(0x1c))>>8;
            for(int k=0;k<5;++k)me.bike.i32(0x30+4*k)=me.bike.i32(0x1c+4*k);
        }
    }
    me.bike.i32(0xec)=me.bike.i32(0x108)=detached?0:speed;
    bool hit=false,fall_frame=false,fall_drawn=false;
    for(int t=0;t<90;++t) {
        game->tick(rr::control_accelerate);
        hit|=ped.state==2;
        fall_frame|=ped.draw_animation && ped.draw_animation->selected && (*ped.draw_animation->selected)[0]==3;
        rr::capture_view(game->view_cur,race,game->traffic());
        game->view_drawn=game->view_cur;game->view_ready=true;
        if(!crashed && t<20 && ped.draw_animation && ped.draw_animation->selected &&
            (*ped.draw_animation->selected)[0]==3) {
            const auto slices=rr::project_road(game->render_route(),game->blend_camera_position(),
                                              game->blend_camera(),game->depth);
            const auto& route=game->render_route();
            game->assets.scene->draw_nodes(route,slices,game->blend_camera(),game->depth,
                [&](const rr::RoadSlice& near,const rr::RoadSlice& far,int road,int32_t ceiling,
                    bool back,int32_t low,int32_t high) {
                    auto nodes=game->rider_nodes(near,far,road,ceiling,back,low,high);
                    const auto pos=uint32_t(ped.body.bike.i32(0x1c));
                    if(near.sample==(pos>>8) && back==((pos&255)>=128)) {
                        auto sample=route.at(near.sample);
                        if(near.count==2)sample=rr::route_half(sample,uint8_t(road));
                        const auto expected=rr::pedestrian_node(ped,near,far,road,sample,
                                                                game->blend_camera(),game->depth,ceiling);
                        if(expected)for(const auto& node:nodes)
                            if(node.texture==expected->texture && std::equal(node.view_points.begin(),node.view_points.end(),expected->view_points.begin(),
                                    [](const auto& a,const auto& b){return a.x==b.x && a.y==b.y;}))
                                fall_drawn=true;
                    }
                    return nodes;
                },320,game->instance.ring.get(),nullptr,nullptr,nullptr,{},race.horizon_angle());
        }
    }
    std::cout<<"level5 pedestrian slot="<<slot<<" selector="<<unsigned(ped.selector)<<" hit="<<hit
        <<" approach-speed="<<speed<<" crashed-bike="<<crashed<<" detached="<<detached<<" fall-frame="<<fall_frame<<" fall-drawn="<<fall_drawn<<" start="<<start.value_or(0)<<" state="<<ped.state<<'\n';
    rr::Pedestrian posed=ped;
    posed.body.bike.i32(0x1c)=6*256;posed.body.bike.i32(0x28)=0;
    posed.body.bike.i32(0x20)=posed.body.bike.i32(0x24)=0;
    rr::RoadSlice near{},far{};near.sample=6;far.sample=7;near.count=far.count=1;
    near.depth=6*256;far.depth=7*256;
    const auto down=rr::pedestrian_node(posed,near,far,0,race.route()[6],{0,150},game->depth,240*65536);
    rr::set_animation(posed.animation,posed.look->bank,1,uint32_t(race.ticks()));
    rr::advance_animation(posed.animation,posed.look->bank,uint32_t(race.ticks()));
    posed.draw_animation=posed.animation;
    const auto up=rr::pedestrian_node(posed,near,far,0,race.route()[6],{0,150},game->depth,240*65536);
    require(down && up && down->texture!=up->texture,"knockdown must render different artwork from standing");
    require(hit,"level5 rider must knock down the placed shoulder pedestrian");
    require(fall_frame,"knockdown must reach the pedestrian draw animation");
    if(!crashed)require(fall_drawn,"upright impact must emit falling artwork through the live scene renderer");
}
void upright_across_course(const rr::Assets& assets,const std::vector<uint8_t>& exe,bool high) {
    auto scan=make_game(assets,exe,high);
    std::set<const rr::PedestrianLook*> seen;
    const auto& route=scan->race().route();
    for(size_t i=8;i+80<route.size();++i) {
        const auto& sample=route[i];
        for(const auto& record:scan->assets.scene->dzhr_actors(sample.section,sample.local)) {
            if((record.word0&15)>=11)continue;
            const auto selector=uint8_t(record.word0>>8);
            const auto* look=scan->assets.scene->pedestrian_look(sample.section,sample.local,selector);
            if(!look || !seen.insert(look).second)continue;
            // Keep a relocated ring's back cursor nonnegative; initial-grid
            // scenarios above separately cover the course-start boundary.
            pedestrian_hit(assets,exe,high,0,false,false,std::max<size_t>(49,i-6),selector);
        }
    }
    std::cout<<"level5 upright representative families="<<seen.size()<<'\n';
}
void pedestrian_artwork(const rr::Assets& assets,const std::vector<uint8_t>& exe,bool high) {
    auto game=make_game(assets,exe,high);
    std::set<const rr::PedestrianLook*> tested;
    rr::RoadSlice near{},far{};near.sample=6;far.sample=7;near.count=far.count=1;
    near.depth=6*256;far.depth=7*256;
    for(const auto& sample:game->race().route())
        for(const auto& record:game->assets.scene->dzhr_actors(sample.section,sample.local)) {
            if((record.word0&15)>=11)continue;
            const auto* look=game->assets.scene->pedestrian_look(sample.section,sample.local,uint8_t(record.word0>>8));
            if(!look || !tested.insert(look).second)continue;
            rr::Pedestrian ped;ped.active=true;ped.look=look;
            game->instance.pedestrians->apply_template(ped.body.bike);
            ped.body.bike.i32(0x1c)=6*256;ped.body.bike.i32(0x28)=0;
            require(rr::set_animation(ped.animation,look->bank,1,0),"level5 pedestrian must have standing animation");
            rr::advance_animation(ped.animation,look->bank,0);ped.draw_animation=ped.animation;
            const auto up=rr::pedestrian_node(ped,near,far,0,game->race().route()[6],{0,150},game->depth,240*65536);
            require(rr::set_animation(ped.animation,look->bank,3,1),"level5 pedestrian must have knockdown animation");
            for(uint32_t t=1;t<121;++t)rr::advance_animation(ped.animation,look->bank,t);
            ped.draw_animation=ped.animation;
            const auto down=rr::pedestrian_node(ped,near,far,0,game->race().route()[6],{0,150},game->depth,240*65536);
            require(up && down && up->texture!=down->texture,
                    "every tested Canyn pedestrian family must render falling artwork instead of standing");
        }
    require(tested.size()>2,"level5 artwork test must cover multiple pedestrian families");
    std::cout<<"level5 pedestrian artwork families="<<tested.size()<<'\n';
}
void scheduled_riders(const rr::Assets& assets,const std::vector<uint8_t>& exe,bool high) {
    auto game=make_game(assets,exe,high);
    for(int t=0;t<60;++t)game->race().countdown_step();
    rr::ViewState drawn,previous;
    size_t compared=0,held=0;
    for(int t=0;t<800;++t) {
        game->tick(rr::control_accelerate);
        const auto before=game->race().rng_state();
        rr::capture_view(drawn,game->race(),game->traffic());
        require(before==game->race().rng_state(),"presentation cannot consume simulation RNG");
        for(size_t i=1;i<game->race().riders().size();++i) {
            const auto& rider=game->race().riders()[i];
            if(!rider.ai || rider.crash_active || rider.parked || !rider.half_slice_present)continue;
            const auto pose=std::find_if(drawn.actors.begin(),drawn.actors.end(),
                                         [i](const auto& p){return p.id==i+1;});
            require(pose!=drawn.actors.end(),"scheduled rider must have a presentation pose");
            require(pose->position_q8==uint32_t(rider.half_mirror.position) &&
                        pose->lateral_q8==rider.half_mirror.lateral,
                    "original frame preparation must not predict unscheduled AI movement");
            ++compared;
            const auto prior=std::find_if(previous.actors.begin(),previous.actors.end(),
                                          [i](const auto& p){return p.id==i+1;});
            if(prior!=previous.actors.end() && prior->position_q8==pose->position_q8)++held;
        }
        previous=drawn;
    }
    std::cout<<"level5 scheduled rider poses="<<compared<<" held="<<held<<'\n';
    require(compared>50 && held>10,"scheduled-pose regression must cover actual AI scheduler gaps");
}
void crash_entry(const rr::Assets& assets,const std::vector<uint8_t>& exe,bool high) {
    auto game=make_game(assets,exe,high);
    auto& me=game->race().riders()[0];
    const auto before=me.ride_animation.selected;
    require(before.has_value(),"level5 crash test needs a drawn riding frame");
    game->race().crash_now(me);
    require(me.crash_active && me.crash_actor.animation.selected==before,
            "crash entry must preserve the selected frame before the next half think");
}
void crashed_bike_projection(const rr::Assets& assets,const std::vector<uint8_t>& exe,bool high) {
    auto game=make_game(assets,exe,high);
    auto& race=game->race();
    for(auto& rider:race.riders())rider.parked=true;
    auto& me=race.riders()[0];me.parked=false;
    race.crash_now(me);
    me.half_slice_present=false; // isolate the motorcycle from its detached rider
    me.bike_slice_present=true;
    me.bike.i32(0x20)=0;
    me.bike.i32(0x1c)=int32_t(game->blend_camera_position())+512;
    me.sample=uint32_t(me.bike.i32(0x1c))>>8;
    me.crash_bike_animation.selected=std::array<int8_t,2>{48,0};
    game->view_ready=false;
    rr::RoadSlice near{};
    near.sample=uint32_t(me.bike.i32(0x1c))>>8;near.depth=512;near.count=1;
    auto far=near;++far.sample;far.depth+=256;
    const auto* body=game->assets.actors->texture(0,321,me.colour);
    require(body!=nullptr,"crashed motorcycle fixture needs imported sprite321");
    for(int32_t roll:{-65536,65536}) {
        me.bike.i32(0x60)=roll;
        const auto nodes=game->rider_nodes(near,far,0,240*65536,
                                          (me.bike.i32(0x1c)&255)>=128);
        bool found=false;
        for(const auto& node:nodes)if(node.texture==body) {
            found=true;
            const auto& p=node.view_points;
            require(p[0].y==p[1].y && p[1].x==p[2].x && p[2].y==p[3].y && p[3].x==p[0].x,
                    "00446250 crashed motorcycles must draw axis-aligned after view selection");
        }
        require(found,"level5 crashed motorcycle sprite321 was not emitted");
        require(me.bike.i32(0x60)==roll,"sprite projection must preserve simulated motorcycle roll");
    }
    // Two crashed motorcycles can land at the same position. Original
    // registration keeps the object-list tie, rather than rider-pool order.
    auto& other=race.riders()[1];
    other=me;
    other.colour=uint8_t((me.colour+1)%16);
    const auto* other_body=game->assets.actors->texture(0,321,other.colour);
    require(other_body && other_body!=body,"equal-position fixture needs distinct rider colours");
    const auto tied=game->rider_nodes(near,far,0,240*65536,(me.bike.i32(0x1c)&255)>=128);
    size_t mine=tied.size(),theirs=tied.size();
    for(size_t n=0;n<tied.size();++n) {
        if(tied[n].texture==body)mine=n;
        if(tied[n].texture==other_body)theirs=n;
    }
    require(theirs<mine && mine<tied.size(),
            "equal-position motorcycles must retain the later-spawned object's list precedence");
    other.parked=true;
    const auto* shadow=game->assets.actors->texture(2,321,me.colour);
    for(int32_t offset:{-1,0,17}) {
        me.bike.i32(0x1c)=int32_t(game->blend_camera_position())+offset;
        near.sample=uint32_t(me.bike.i32(0x1c))>>8;
        far=near;++far.sample;far.depth+=256;
        const auto nodes=game->rider_nodes(near,far,0,240*65536,
                                          (me.bike.i32(0x1c)&255)>=128);
        for(const auto& node:nodes)
            require(node.texture!=body && node.texture!=shadow,
                    "objects before camera+18 must not emit body or shadow nodes");
    }
}
void cached_split_ground(const rr::Assets& assets,const std::vector<uint8_t>& exe,bool high) {
    auto game=make_game(assets,exe,high);
    rr::RouteSample here{},left{},right{};
    here.path.left=here.path.right=500;
    here.path.shoulder_left=here.path.shoulder_right=150;
    left.path=right.path=here.path;right.offset=1000;
    rr::TerrainSlice hill;hill.type=4;
    for(int band=0;band<3;++band) {
        hill.points[2*band]={-1650-band*1000,100+band*100};
        hill.points[2*band+1]={1650+band*1000,100+band*100};
    }
    rr::RingStatics statics;statics.borr_count=1;statics.borr[0]=-800;
    game->assets.scene->cache_static_ground(here,left,statics,hill,hill,&right,&hill);
    require(statics.borr_ground[0]==65,
            "left-side props at a split must interpolate through the original right-forward link");
}
void merge_lane_grids(const rr::Assets& assets,const std::vector<uint8_t>& exe,bool high) {
    auto game=make_game(assets,exe,high);
    const auto& base=game->race().route();
    size_t start=base.size();
    for(size_t n=80;n+33<base.size();++n) {
        bool hills=true;
        for(size_t k=n;k<=n+33;++k) {
            const auto& at=base[k];
            if(game->assets.scene->terrain(at.section,at.local).type!=4 ||
               game->assets.scene->tunnel(at.section,at.local)) {hills=false;break;}
        }
        if(hills && !game->assets.scene->objects(base[n+30].section,base[n+30].local).empty()) {start=n;break;}
    }
    require(start<base.size(),"level5 merge fixture needs hill materials");
    std::vector<rr::RouteSample> route(33);
    for(size_t n=0;n<route.size();++n) {
        auto& at=route[n];at=base[start+n];
        at.dual=n<31;at.half=0;at.offset=0;at.other_offset=250;at.x_sep=at.dx_sep=0;
        at.event=n==31?rr::RoadEvent::merged:rr::RoadEvent::none;
        at.path.bend=at.path.rise=0;at.path.left=500;at.path.right=n<31?250:750;
        at.path.left_q8=512;at.path.right_q8=n<31?256:768;
        at.path.marking_flags=at.path.event_type=0;
        at.other=at.path;at.other.left=0;at.other.right=500;
        at.other.left_q8=0;at.other.right_q8=512;
        at.other_section=at.section;at.other_local=at.local;at.other_node=at.node;
    }
    const auto slices=rr::project_road(route,0,{0,150},game->depth);
    std::vector<int32_t> countdowns(route.size(),100);
    // A common slot can retain the preceding window's separation word.
    route[31].x_sep=100;
    const auto nodes=game->assets.scene->draw_nodes(route,slices,{0,150},game->depth,{},320,nullptr,&countdowns);
    const auto& near=slices[30];const auto& far=slices[31];
    const int32_t far_y=far.road[0].screen_y&~16383,near_y=near.road[1].screen_y&~16383;
    const int32_t left_start=far.screen_x(0,-500)-0x40000;
    const int32_t right_start=far.screen_x(0,250)-0x40000;
    const int32_t right_near=near.screen_x(1,0)-0x40000;
    size_t shared_left=0;bool right_grid=false,closed_divider=false;
    const int32_t apex=far.screen_x(0,250);
    for(const auto& node:nodes) {
        if(node.flat_index==0xe5 && node.view_points[0].x==apex &&
           node.view_points[1].x==apex && node.view_points[0].y==far.road[0].screen_y &&
           node.view_points[3].x==near.screen_x(0,244) &&
           node.view_points[2].x==near.screen_x(1,6))closed_divider=true;
        if(node.view_points[0].y!=far_y || node.view_points[3].y!=near_y)continue;
        if(node.view_points[0].x==left_start)++shared_left;
        if(node.view_points[0].x==right_start && node.view_points[3].x==right_near)right_grid=true;
    }
    require(closed_divider,"a real merge divider must close to one apex despite stale separation");
    require(shared_left==1 && right_grid,
            "a common merge road must preserve the two branches' separate lane grids");
    auto object=game->assets.scene->objects(route[30].section,route[30].local).front();
    object.lateral=1000;object.ground=0;
    const auto* image=game->assets.scene->object_frame(route[30].section,route[30].local,object);
    require(image && image->texture,"merge scenery fixture needs imported artwork");
    const auto scenery=game->assets.scene->draw_nodes(route,slices,{0,150},game->depth,{},320,nullptr,
        &countdowns,nullptr,nullptr,[&](uint32_t sample,uint8_t half) {
            return sample==30 && half==1?std::vector<rr::SceneryObject>{object}:std::vector<rr::SceneryObject>{};
        });
    // This synthetic straight road's right branch has constant absolute
    // offset250. Its tree must retain250 even when its forward common road
    // has offset0; averaging the offsets would move the tree left by125.
    const auto expected=rr::scenery_node(*image,object,250,0,0,near.depth,{0,150},game->depth);
    bool placed=false;
    for(const auto& node:scenery) {
        if(node.texture!=expected.texture)continue;
        bool equal=true;
        for(size_t v=0;v<4;++v)equal &= node.view_points[v].x==expected.view_points[v].x &&
                                     node.view_points[v].y==expected.view_points[v].y;
        placed |= equal;
    }
    require(placed,"scenery must retain its current sub-slice's absolute placement offset at merges");
}
void hill_curb_heights(const rr::Assets& assets,const std::vector<uint8_t>& exe,bool high) {
    auto game=make_game(assets,exe,high);
    auto route=game->race().route();
    size_t start=route.size();
    for(size_t n=80;n+33<route.size();++n) {
        bool hills=true;
        for(size_t k=n;k<=n+33;++k) {
            const auto& at=route[k];
            if(at.dual || game->assets.scene->terrain(at.section,at.local).type!=4 ||
               game->assets.scene->tunnel(at.section,at.local)) {hills=false;break;}
        }
        if(hills) {start=n;break;}
    }
    require(start<route.size(),"level5 shoulder fixture needs a continuous hill window");
    for(size_t k=start;k<=start+33;++k) {
        const auto& at=route[k];
        auto terrain=game->assets.scene->terrain(at.section,at.local);
        terrain.side_heights.reset();
        game->assets.scene->set_terrain(at.section,at.local,terrain);
        route[k].path.height_left=route[k].path.height_right=0;
    }
    const auto slices=rr::project_road(route,int32_t(start*256+128),{0,150},game->depth);
    auto shoulders=[&]() {
        std::vector<std::array<rr::RasterPoint,4>> out;
        for(const auto& node:game->assets.scene->draw_nodes(route,slices,{0,150},game->depth)) {
            if(!node.texture)continue;
            for(size_t n=1;n<slices.size();++n) {
                const auto& far=slices[n];
                if(node.view_points[0].x==far.screen_x(0,far.road[0].left) ||
                   node.view_points[0].x==far.screen_x(0,far.road[0].right)) {
                    out.push_back(node.view_points);break;
                }
            }
        }
        return out;
    };
    const auto ordinary=shoulders();
    for(size_t k=start;k<=start+33;++k) {
        route[k].path.height_left=16;
        route[k].path.height_right=32;
    }
    // Only projected shoulders are invariant. Artificially changing ground
    // inputs can change scenery grounding, which this regression does not test.
    const auto with_curbs=shoulders();
    require(!ordinary.empty() && ordinary.size()==with_curbs.size(),"building curb heights must not alter hill shoulders");
    for(size_t n=0;n<ordinary.size();++n)
        for(size_t v=0;v<4;++v)
            require(ordinary[n][v].x==with_curbs[n][v].x && ordinary[n][v].y==with_curbs[n][v].y,
                    "hill shoulders must ignore DLSR building curb heights");
}
void cliff(const rr::Assets& assets,const std::vector<uint8_t>& exe,bool high,bool diagnose=false) {
    auto scan=make_game(assets,exe,high);size_t sample=0;int side=0;rr::WallProfile wall;
    for(size_t i=2003;i+40<scan->race().route().size();++i) {
        const auto& at=scan->race().route()[i];const auto& terrain=scan->assets.scene->terrain(at.section,at.local);
        if(terrain.type!=1 || at.dual)continue;
        wall=rr::wall_profile(terrain,at.path,false);
        bool found=false;
        for(int candidate=0;candidate<2 && !found;++candidate) {
            if(wall.height[size_t(candidate)]>=-100 ||
               -int64_t(wall.height[size_t(candidate)])*2 < std::abs(wall.top[size_t(candidate)]-wall.base[size_t(candidate)]))continue;
            bool clear=true;
            for(size_t j=i;j<i+12;++j) {
                const auto& next=scan->race().route()[j];
                if(next.path.event_type==5 && (next.path.event_parameters[2]&(1<<candidate)))clear=false;
            }
            if(clear){sample=i;side=candidate;found=true;}
        }
        if(found)break;
    }
    require(sample!=0,"Canyn level5 must exercise an unguarded cliff");
    auto game=make_game(assets,exe,high,sample);auto& race=game->race();auto& me=race.riders()[0];
    // Cross an unguarded edge while mounted, not a rail impact followed by a body fall.
    for(size_t i=1;i<race.riders().size();++i) {
        auto& other=race.riders()[i];other.parked=true;other.live=false;
        other.bike_slice_present=other.half_slice_present=false;
        other.bike.u8(0xc0)&=0xfc;
    }
    me.bike.i32(0x28)=(wall.base[size_t(side)]+(side?-5:5))*256;
    me.bike.i32(0x20)=me.bike.i32(0x24)=me.bike.i32(0x34)=me.bike.i32(0x38)=0;
    me.bike.i32(0x160)=100;me.bike.i32(0xec)=me.bike.i32(0x108)=5000;
    for(int k=0;k<5;++k)me.bike.i32(0x30+4*k)=me.bike.i32(0x1c+4*k);
    const auto before=me.ride_animation.selected;
    require(before.has_value(),"cliff scenario must start with a selected riding frame");
    bool entered=false,retained=false;size_t body_frames=0;
    int first_fall=-1;size_t visible_fall_frames=0;
    rr::capture_view(game->view_cur,race,game->traffic());
    bool crossed_mounted=false;
    for(int t=0;t<90;++t) {
        const bool mounted=!me.crash_active;
        const auto& at=race.route_for(me.route).at(me.sample);
        require(at.path.event_type!=5 || !(at.path.event_parameters[2]&(1<<side)),
                "mounted cliff test must not cross a guardrail");
        game->tick(rr::control_accelerate | (side?rr::control_right:rr::control_left));
        if(me.crash_active && !entered) {
            std::cout<<"unguarded first transition: sample="<<sample<<" tick="<<race.ticks()<<" mounted="<<mounted
                <<" reason="<<me.bike.i32(0x2f8)<<" ground="<<me.bike.i32(0x24)<<" height="<<me.bike.i32(0x20)
                <<" lateral="<<me.bike.i32(0x28)<<" base="<<wall.base[size_t(side)]<<" top="<<wall.top[size_t(side)]<<'\n';
            require(mounted && me.bike.i32(0x2f0)==0 && me.bike.i32(0x24)<0,
                    "first crash must be the mounted bike leaving the cliff, not a wall impact");
            crossed_mounted=true;
        }
        if(me.crash_active) {
            entered=true;retained|=bool(me.crash_actor.animation.selected);
            body_frames+=me.crash_actor.animation.selected.has_value();
        }
        if(diagnose) {
            for(size_t i=1;i<race.riders().size();++i)race.riders()[i].parked=true;
            const auto before_rng=race.rng_state();
            rr::capture_view(game->view_cur,race,game->traffic());
            require(before_rng==race.rng_state(),"cliff presentation must not consume gameplay RNG");
            game->view_drawn=game->view_cur;game->view_ready=true;
            const auto& pose=game->view_cur.actors.front();
            const int64_t draw_world=int64_t(pose.height_q8)*256+pose.vertical_q8;
            if(me.crash_active && me.bike.i32(0x2f0)==0 && pose.height_q8<0 && first_fall<0) {
                first_fall=t;
            }
            const auto slices=rr::project_road(game->render_route(),game->blend_camera_position(),game->blend_camera(),game->depth);
            size_t sprites=0,onscreen=0;int32_t miny=INT32_MAX,maxy=INT32_MIN;
            game->assets.scene->draw_nodes(game->render_route(),slices,game->blend_camera(),game->depth,
                [&](const rr::RoadSlice& near,const rr::RoadSlice& far,int road,int32_t ceiling,bool back,int32_t low,int32_t high) {
                    const auto nodes=game->rider_nodes(near,far,road,ceiling,back,low,high);
                    for(const auto& node:nodes)if(node.texture && node.texture->rider_page) {
                        ++sprites;int32_t left=INT32_MAX,right=INT32_MIN,top=INT32_MAX,bottom=INT32_MIN;
                        for(const auto& p:node.view_points){left=std::min(left,p.x);right=std::max(right,p.x);top=std::min(top,p.y);bottom=std::max(bottom,p.y);}
                        miny=std::min(miny,top);maxy=std::max(maxy,bottom);
                        if(left<320*65536 && right>0 && top<240*65536 && bottom>0)++onscreen;
                    }
                    return nodes;
                },320,game->instance.ring.get(),nullptr,nullptr,nullptr,{},race.horizon_angle());
            if(first_fall>=0 && t<first_fall+12) {
                if(onscreen)++visible_fall_frames;
            }
            std::cout<<"cliff draw tick="<<race.ticks()<<" bike-selected="<<bool(me.crash_bike_animation.selected)
                <<" bike-code="<<int(me.crash_bike_animation.animation)<<" body-code="<<int(me.crash_actor.animation.animation)
                <<" sprites="<<sprites<<" onscreen="<<onscreen<<" y="<<miny/65536<<'/'<<maxy/65536
                <<" camera="<<game->blend_camera_position()<<','<<game->blend_camera().height
                <<" draw-world="<<draw_world<<" bike-x="<<me.bike.i32(0x28)<<" body-ground="<<me.crash_actor.motion.i32(0x24)
                <<" body-height="<<me.crash_actor.motion.i32(0x20)<<'\n';
        }
        std::cout<<"level5 cliff tick="<<race.ticks()<<" sample="<<sample<<" side="<<side
            <<" crash="<<me.crash_active<<" reason="<<me.bike.i32(0x2f8)<<" ground="<<me.bike.i32(0x24)
            <<" height="<<me.bike.i32(0x20)<<" selected="<<bool(me.crash_actor.animation.selected)<<'\n';
    }
    require(crossed_mounted && entered && retained && body_frames>1,"unguarded cliff entry must retain a drawable crash body");
    if(diagnose) {
        require(first_fall>=0,"level5 check must cross the unguarded cliff while mounted");
        std::cout<<"level5 cliff entry="<<first_fall<<" first-twelve visible frames="<<visible_fall_frames<<'\n';
    }
}
}
int main(int argc,char** argv) {
    try {
        rr::Assets assets(rr::test::assets_root());const auto exe=assets.read("ROADRASH.EXE");
        if(argc>1 && std::string(argv[1])=="--branch-map") {
            auto game=make_game(assets,exe,false);
            for(int route=0;route<2;++route) {
                const auto& road=game->race().route_for(route);
                for(size_t i=0;i<road.size();++i)
                    if(road[i].event==rr::RoadEvent::split || road[i].event==rr::RoadEvent::merged)
                        std::cout << "route=" << route << " sample=" << i << " event=" << int(road[i].event)
                                  << " node=" << road[i].node << " offset=" << road[i].offset << '\n';
            }
            return 0;
        }
        if(argc>1 && std::string(argv[1])=="--cliff-sections") {
            auto game=make_game(assets,exe,false);const auto& route=game->race().route();
            for(int side=0;side<2;++side) {
                size_t first=0;bool active=false;
                for(size_t i=80;i<route.size();++i) {
                    const auto& at=route[i];const auto& t=game->assets.scene->terrain(at.section,at.local);
                    const auto w=rr::wall_profile(t,at.path,false);
                    const bool rail=at.path.event_type==5 && (at.path.event_parameters[2]&(1<<side));
                    const bool open=t.type==1 && !at.dual && w.height[size_t(side)]<-100 && !rail;
                    if(open && !active){first=i;active=true;}
                    if(active && (!open || i+1==route.size())) {
                        if(i-first>=12)std::cout<<"unguarded side="<<side<<" first="<<first<<" last="<<i-1
                            <<" base="<<rr::wall_profile(game->assets.scene->terrain(route[first].section,route[first].local),route[first].path,false).base[size_t(side)]
                            <<" top="<<rr::wall_profile(game->assets.scene->terrain(route[first].section,route[first].local),route[first].path,false).top[size_t(side)]
                            <<" height="<<rr::wall_profile(game->assets.scene->terrain(route[first].section,route[first].local),route[first].path,false).height[size_t(side)]<<'\n';
                        active=false;
                    }
                }
            }
            return 0;
        }
        for(bool high:{false,true}) {
            std::cout<<"CANYN level5 high-res-bikers="<<high<<'\n';
            if(argc>1 && std::string(argv[1])=="--cliff-only") {cliff(assets,exe,high,true);continue;}
            if(argc>1 && std::string(argv[1])=="--upright-speed") {
                for(int32_t speed:{8000,16000,24000,32000})
                    for(size_t slot:{size_t(0),size_t(1)})
                        pedestrian_hit(assets,exe,high,slot,false,false,{},{},speed);
                continue;
            }
            if(argc>1 && std::string(argv[1])=="--upright-only") {
                upright_across_course(assets,exe,high);continue;
            }
            empty_shadow(assets,exe,high);pedestrian_hit(assets,exe,high,0);pedestrian_hit(assets,exe,high,1);pedestrian_hit(assets,exe,high,0,true);pedestrian_hit(assets,exe,high,0,true,true);
            pedestrian_artwork(assets,exe,high);scheduled_riders(assets,exe,high);crash_entry(assets,exe,high);crashed_bike_projection(assets,exe,high);hill_curb_heights(assets,exe,high);cached_split_ground(assets,exe,high);merge_lane_grids(assets,exe,high);cliff(assets,exe,high);
        }
        std::cout<<"level5 gameplay passed\n";return 0;
    } catch(const std::exception& e) {std::cerr<<e.what()<<'\n';return 1;}
}
