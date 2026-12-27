// Part 13: Object Lifetimes and RAII
// Put it together: a timer that can't be forgotten

#include <chrono>
#include <iostream>
#include <string>

class ScopedTimer {
public:
    explicit ScopedTimer(const std::string& label)
        : label_{label}, start_{std::chrono::steady_clock::now()} {}

    ~ScopedTimer() {
        const auto end{std::chrono::steady_clock::now()};
        const std::chrono::duration<double, std::milli> taken{end - start_};
        std::cout << label_ << ": " << taken.count() << " ms\n";
    }

    ScopedTimer(const ScopedTimer&) = delete;
    ScopedTimer& operator=(const ScopedTimer&) = delete;

private:
    std::string label_;
    std::chrono::steady_clock::time_point start_;
};

long long sumTo(int limit) {
    const ScopedTimer timer{"sumTo"};
    long long total{0};
    for (int i{1}; i <= limit; ++i) {
        total += i;
    }
    return total;
}

int main() {
    std::cout << sumTo(1000000) << "\n";
    return 0;
}

// Example output (yours will differ):
//   sumTo: 1.35 ms
//   500000500000
