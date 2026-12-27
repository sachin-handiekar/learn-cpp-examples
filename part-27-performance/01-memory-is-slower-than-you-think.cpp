// Part 27: Performance
// Memory is slower than you think

#include <cstddef>
#include <list>
#include <numeric>
#include <vector>

#include "bench.h"

int main() {
    long long total{0};

    const std::vector<int> numbers(1000000, 1);
    const std::list<int> linked(numbers.begin(), numbers.end());
    report("Sum a vector", [&]() { total += std::accumulate(numbers.begin(), numbers.end(), 0LL); });
    report("Sum a list", [&]() { total += std::accumulate(linked.begin(), linked.end(), 0LL); });

    const std::size_t size{4000};
    const std::vector<int> grid(size * size, 1);
    report("Grid, row by row", [&]() {
        for (std::size_t row{0}; row < size; ++row) {
            for (std::size_t column{0}; column < size; ++column) {
                total += grid[row * size + column];
            }
        }
    });
    report("Grid, column by column", [&]() {
        for (std::size_t column{0}; column < size; ++column) {
            for (std::size_t row{0}; row < size; ++row) {
                total += grid[row * size + column];
            }
        }
    });

    std::cout << "(total " << total << ")\n";
    return 0;
}

// Example output (yours will differ):
//   Sum a vector: 0.031875 ms
//   Sum a list: 0.739209 ms
//   Grid, row by row: 0.63425 ms
//   Grid, column by column: 17.8208 ms
//   (total 374000000)
