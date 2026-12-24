#include "scene_dump.hpp"
#include <filesystem>
#include <iostream>

int main(int argc, char** argv) {
    if (argc > 1) {
        try {
            for (int i = 1; i < argc; ++i) rr::scene::load(argv[i]);
            std::cout << argc - 1 << " scene files valid\n";
            return 0;
        } catch (const std::exception& error) {
            std::cerr << error.what() << '\n';
            return 1;
        }
    }
    const auto path = std::filesystem::temp_directory_path() /
        ("rr-scene-integrity-" + std::to_string(reinterpret_cast<uintptr_t>(&std::cout)) + ".raw");
    struct Cleanup {
        std::filesystem::path path;
        ~Cleanup() { std::error_code error; std::filesystem::remove(path, error); }
    } cleanup{path};
    int failures = 0;
    auto check = [&](const std::vector<uint8_t>& bytes, bool accepted, const char* name) {
        { std::ofstream out(path, std::ios::binary); out.write(reinterpret_cast<const char*>(bytes.data()), bytes.size()); }
        bool loaded = true;
        try { rr::scene::load(path.string()); } catch (const std::runtime_error&) { loaded = false; }
        if (loaded != accepted) { std::cerr << name << '\n'; ++failures; }
    };
    auto append = [](std::vector<uint8_t>& bytes, uint32_t word) {
        for (int byte = 0; byte < 4; ++byte) bytes.push_back(uint8_t(word >> (byte * 8)));
    };
    std::vector<uint8_t> header;
    for (uint32_t word : {0x52524e53u, 4u, 1u, 0u, 0u, 0u, 0u, 0u}) append(header, word);
    check(header, false, "v4 missing object count accepted");
    auto empty = header; append(empty, 0);
    check(empty, true, "complete empty v4 rejected");
    auto legacy = header; legacy[4] = 3;
    check(legacy, true, "complete v3 rejected");
    auto object = header; append(object, 1); append(object, 0x1000);
    object.resize(object.size() + 0x340); append(object, 0);
    check(object, true, "complete bike-only object rejected");
    auto partial = object; partial.pop_back();
    check(partial, false, "truncated half flag accepted");
    auto invalid = object; invalid[invalid.size() - 4] = 2;
    check(invalid, false, "invalid half flag accepted");
    auto half = object; half[half.size() - 4] = 1;
    check(half, false, "missing half payload accepted");
    half.resize(half.size() + 0x340);
    check(half, true, "complete half payload rejected");
    half.pop_back(); check(half, false, "truncated half payload accepted");
    empty.push_back(0); check(empty, false, "trailing data accepted");
    std::cout << failures << " failures\n";
    return failures ? 1 : 0;
}
