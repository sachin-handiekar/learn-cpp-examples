// Part 25: Atomics and the Memory Model
// Compare and swap

#include <atomic>
#include <iostream>
#include <thread>
#include <vector>

// Takes one seat. Returns false if they've all gone.
bool bookSeat(std::atomic<int>& seats) {
    int current{seats.load()};
    while (current > 0) {
        if (seats.compare_exchange_weak(current, current - 1)) {
            return true;
        }
        // Somebody else got in first. current now has the new value, so try again.
    }
    return false;
}

int main() {
    std::atomic<int> seats{100};
    std::atomic<int> booked{0};
    {
        std::vector<std::jthread> customers{};
        for (int i{0}; i < 4; ++i) {
            customers.emplace_back([&]() {
                for (int attempt{0}; attempt < 1000; ++attempt) {
                    if (bookSeat(seats)) {
                        ++booked;
                    }
                }
            });
        }
    }
    std::cout << booked << " booked, " << seats << " left\n";
    return 0;
}

// Output:
//   100 booked, 0 left
