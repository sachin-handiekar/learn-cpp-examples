// Part 27: Performance
// Asking for memory takes time

#include <cstddef>
#include <string>
#include <vector>

#include "bench.h"

int main() {
    const int count{1000000};
    long long total{0};

    report("A million short strings", [&]() {
        for (int i{0}; i < count; ++i) {
            const std::string text(10, 'x');
            total += text[static_cast<std::size_t>(i % 10)];
        }
    });
    report("A million long strings", [&]() {
        for (int i{0}; i < count; ++i) {
            const std::string text(40, 'x');
            total += text[static_cast<std::size_t>(i % 10)];
        }
    });
    report("One long string, used again", [&]() {
        std::string text{};
        for (int i{0}; i < count; ++i) {
            text.assign(40, 'x');
            total += text[static_cast<std::size_t>(i % 10)];
        }
    });

    std::cout << "(total " << total << ")\n";
    return 0;
}

// Example output (yours will differ):
//   A million short strings: 0.27225 ms
//   A million long strings: 6.26904 ms
//   One long string, used again: 0.835542 ms
//   (total 3960000000)
