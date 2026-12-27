// Part 25: Atomics and the Memory Model
// Sharing without meaning to

#include <array>
#include <atomic>
#include <iostream>
#include <thread>

struct alignas(128) Counter {
    std::atomic<int> value{0};
};

int main() {
    std::array<Counter, 2> counters{};
    {
        const std::jthread one{[&]() {
            for (int i{0}; i < 100000; ++i) {
                ++counters[0].value;
            }
        }};
        const std::jthread two{[&]() {
            for (int i{0}; i < 100000; ++i) {
                ++counters[1].value;
            }
        }};
    }
    std::cout << counters[0].value + counters[1].value << "\n";
    std::cout << "Each counter takes " << sizeof(Counter) << " bytes\n";
    return 0;
}

// Output:
//   200000
//   Each counter takes 128 bytes
