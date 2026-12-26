#include "runtime_timing.hpp"
#include <string>
#include <thread>
#include <vector>
int main() {
    std::vector<std::thread> workers;
    for (int k = 0; k < 3; ++k) {
        workers.emplace_back([k] {
            for (int i = 0; i < 5000; ++i) {
                // A temporary stage verifies that queued records own the name.
                std::string name = "trace.worker." + std::to_string(k);
                rr::RuntimeTiming sample(name.c_str());
            }
            for (int i = 0; i < 1000; ++i) {
                rr::RuntimeTiming ignored("trace.cancelled");
                ignored.cancel();
            }
        });
    }
    for (auto& worker : workers) worker.join();
    // Output's destructor must drain records even when the producer exits
    // before the writer's periodic flush.
    return 0;
}
