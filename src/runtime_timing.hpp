#pragma once
#include <SDL3/SDL.h>
#include <chrono>
#include <condition_variable>
#include <cstdio>
#include <cstdlib>
#include <mutex>
#include <string>
#include <thread>
#include <utility>
#include <vector>
namespace rr {
// Optional wall-clock tracing for stalls that also occur outside simulation.
class RuntimeTiming {
    struct Output {
        struct Sample {
            std::string stage;
            Uint64 start, duration;
        };
        FILE* file = nullptr;
        std::mutex mutex;
        std::condition_variable ready;
        std::vector<Sample> pending;
        std::thread writer;
        bool stopping = false;
        Output() {
            if (const char* path = std::getenv("RR_RUNTIME_TIMINGS")) {
                file = std::fopen(path, "wb");
                if (file) {
                    std::fputs("stage,start_ns,duration_ns\n", file);
                    pending.reserve(4096);
                    writer = std::thread([this] { write(); });
                }
            }
        }
        void write() {
            std::vector<Sample> batch;
            batch.reserve(4096);
            for (;;) {
                {
                    std::unique_lock lock(mutex);
                    ready.wait_for(lock, std::chrono::milliseconds(50),
                                   [this] { return stopping || pending.size() >= 128; });
                    if (stopping && pending.empty()) break;
                    pending.swap(batch);
                }
                // Neither the game nor the presenter waits on disk I/O.
                for (const auto& sample : batch)
                    std::fprintf(file, "%s,%llu,%llu\n", sample.stage.c_str(),
                                 (unsigned long long)sample.start, (unsigned long long)sample.duration);
                batch.clear();
            }
        }
        void record(const char* stage, Uint64 start, Uint64 duration) {
            Sample sample{stage, start, duration};
            bool full;
            {
                std::lock_guard lock(mutex);
                pending.push_back(std::move(sample));
                full = pending.size() >= 128;
            }
            if (full) ready.notify_one();
        }
        ~Output() {
            if (!file) return;
            {
                std::lock_guard lock(mutex);
                stopping = true;
            }
            ready.notify_one();
            writer.join(); // drain all remaining samples before closing the trace
            std::fclose(file);
        }
    };
    static Output& output() {
        static Output value;
        return value;
    }
    const char* stage_;
    bool enabled_;
    Uint64 start_;

  public:
    explicit RuntimeTiming(const char* stage)
        : stage_(stage), enabled_(output().file != nullptr), start_(enabled_ ? SDL_GetTicksNS() : 0) {}
    ~RuntimeTiming() {
        if (!enabled_) return;
        const auto elapsed = SDL_GetTicksNS() - start_;
        output().record(stage_, start_, elapsed);
    }
    void cancel() { enabled_ = false; }
    RuntimeTiming(const RuntimeTiming&) = delete;
    RuntimeTiming& operator=(const RuntimeTiming&) = delete;
};
} // namespace rr
