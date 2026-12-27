// Part 25: Atomics and the Memory Model
// Exercise 1, solution

#include <atomic>
#include <iostream>
#include <thread>

void updateMax(std::atomic<int>& highest, int value) {
    int current{highest.load()};
    while (value > current && !highest.compare_exchange_weak(current, value)) {
        // current has been refreshed, so check again
    }
}

int main() {
    std::atomic<int> highest{0};
    {
        const std::jthread one{[&]() {
            for (int i{0}; i <= 5000; ++i) {
                updateMax(highest, i);
            }
        }};
        const std::jthread two{[&]() {
            for (int i{9000}; i >= 0; --i) {
                updateMax(highest, i);
            }
        }};
    }
    std::cout << highest << "\n";
    return 0;
}

// Output:
//   9000
