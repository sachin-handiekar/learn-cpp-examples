#pragma once

#include <algorithm>
#include <chrono>
#include <iostream>
#include <string>
#include <vector>

// Runs work 11 times, and returns the median time in milliseconds.
template <typename Work>
double medianMs(Work work) {
    std::vector<double> times{};
    for (int run{0}; run < 11; ++run) {
        const auto start{std::chrono::steady_clock::now()};
        work();
        const auto end{std::chrono::steady_clock::now()};
        times.push_back(std::chrono::duration<double, std::milli>{end - start}.count());
    }
    std::ranges::sort(times);
    return times[times.size() / 2];
}

template <typename Work>
void report(const std::string& name, Work work) {
    std::cout << name << ": " << medianMs(work) << " ms\n";
}
