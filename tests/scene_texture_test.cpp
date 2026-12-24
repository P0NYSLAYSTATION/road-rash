#include "texture_library.hpp"
#include <iostream>

int main() {
    rr::scene::Node original;
    original.resource.resize(0x60);
    original.resource[0x20] = 4; original.resource[0x24] = 2;
    original.size = 8;
    rr::CelTexture texture;
    texture.mips.push_back({4, 2, 2, {1,2,3,4,5,6,7,8}, {}});
    original.hash = rr::testlib::fnv(texture.mips[0].pixels.data(), 8);
    int failures = 0;
    auto check = [&](bool expected, const char* message) {
        if (rr::testlib::matches_texture(texture, original) != expected) {
            std::cerr << message << '\n'; ++failures;
        }
    };
    check(true, "matching surface rejected");
    texture.mips[0].width = 2; texture.mips[0].height = 4;
    check(false, "equal bytes with a different row stride accepted");
    texture.mips[0].width = 4; texture.mips[0].height = 2;
    texture.mips[0].pixels.push_back(9);
    check(false, "equal pixel prefix with extra rows accepted");
    texture.mips[0].pixels.pop_back(); texture.mips[0].pixels[0] ^= 1;
    check(false, "changed pixels accepted");
    texture.mips.clear(); check(false, "absent mip accepted");
    std::cout << failures << " failures\n";
    return failures ? 1 : 0;
}
