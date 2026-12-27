// Part 25: Atomics and the Memory Model
// A counter that can't lose count

#include <atomic>
#include <iostream>
#include <thread>

int main() {
    std::atomic<int> count{0};
    const auto addMillion{[&count]() {
        for (int i{0}; i < 1000000; ++i) {
            ++count;
        }
    }};
    {
        const std::jthread first{addMillion};
        const std::jthread second{addMillion};
    }
    std::cout << count << "\n";
    return 0;
}

// Output:
//   2000000
