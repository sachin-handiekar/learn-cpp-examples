// Part 24: Threads and Locks
// The bug that comes and goes
// WARNING: this program is broken on purpose. It has a data race, so its result varies.

#include <iostream>
#include <thread>

int main() {
    int count{0};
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
