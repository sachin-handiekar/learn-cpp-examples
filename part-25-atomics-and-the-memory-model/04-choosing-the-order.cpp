// Part 25: Atomics and the Memory Model
// Choosing the order

#include <atomic>
#include <iostream>
#include <thread>
#include <vector>

int main() {
    std::atomic<int> visits{0};
    {
        std::vector<std::jthread> workers{};
        for (int i{0}; i < 4; ++i) {
            workers.emplace_back([&visits]() {
                for (int n{0}; n < 25000; ++n) {
                    visits.fetch_add(1, std::memory_order_relaxed);
                }
            });
        }
    }
    std::cout << visits << "\n";
    return 0;
}

// Output:
//   100000
