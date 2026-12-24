#pragma once
#include <cstdint>
#include <optional>
#include <stdexcept>

namespace rr::golden {
// New recordings carry an instrumentation-only cumulative projection counter.
// Its increase in the next tick identifies a render after the current tick.
// Legacy recordings retain the pose-copy inference in FieldReplay.
template<class Frame>
std::optional<bool> recorded_frame_drawn(const Frame& header, const Frame& current, const Frame* next) {
    const auto schema = header.find("render.clock_schema");
    if (schema == header.end()) return std::nullopt;
    if (schema->second != 1) throw std::runtime_error("Unsupported render clock schema");
    auto counter = [](const Frame& frame) {
        const auto found = frame.find("render.preparations");
        if (found == frame.end() || found->second < 0 || uint64_t(found->second) > UINT32_MAX)
            throw std::runtime_error("Missing or invalid render preparation counter");
        return uint32_t(found->second);
    };
    const uint32_t before = counter(current);
    if (!next) return true; // No later tick consumes the final preparation.
    const uint32_t delta = counter(*next) - before;
    if (delta > INT32_MAX) throw std::runtime_error("Render preparation counter moved backwards");
    return delta != 0;
}
} // namespace rr::golden
