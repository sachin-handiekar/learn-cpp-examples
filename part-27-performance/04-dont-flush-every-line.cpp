// Part 27: Performance
// Don't flush every line

#include <fstream>

#include "bench.h"

int main() {
    report("With \\n", []() {
        std::ofstream file{"numbers.txt"};
        for (int i{0}; i < 100000; ++i) {
            file << i << '\n';
        }
    });
    report("With std::endl", []() {
        std::ofstream file{"numbers.txt"};
        for (int i{0}; i < 100000; ++i) {
            file << i << std::endl;
        }
    });
    return 0;
}

// Example output (yours will differ):
//   With \n: 2.57362 ms
//   With std::endl: 126.737 ms
