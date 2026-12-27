// Part 25: Atomics and the Memory Model
// Exercise 2, solution

#include <atomic>
#include <iostream>
#include <thread>
#include <vector>

int main() {
    std::atomic<bool> started{false};
    std::atomic<int> setups{0};
    {
        std::vector<std::jthread> players{};
        for (int i{0}; i < 8; ++i) {
            players.emplace_back([&]() {
                if (!started.exchange(true)) {
                    ++setups;  // Only one thread ever gets here
                }
            });
        }
    }
    std::cout << "Set up " << setups << " time\n";
    return 0;
}

// Output:
//   Set up 1 time
