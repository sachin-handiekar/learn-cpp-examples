// Part 27: Performance
// Exercise 1, solution

#include <cstddef>
#include <vector>

#include "../bench.h"

bool slowHasDuplicates(const std::vector<int>& numbers) {
    for (std::size_t i{0}; i < numbers.size(); ++i) {
        for (std::size_t j{i + 1}; j < numbers.size(); ++j) {
            if (numbers[i] == numbers[j]) {
                return true;
            }
        }
    }
    return false;
}

bool hasDuplicates(std::vector<int> numbers) {
    std::ranges::sort(numbers);
    return std::ranges::adjacent_find(numbers) != numbers.end();
}

int main() {
    std::vector<int> numbers{};
    for (int i{0}; i < 10000; ++i) {
        numbers.push_back((i * 7919) % 10007);  // All different, in a jumbled order
    }

    int found{0};
    report("Compare every pair", [&]() { found += slowHasDuplicates(numbers) ? 1 : 0; });
    report("Sort first", [&]() { found += hasDuplicates(numbers) ? 1 : 0; });
    std::cout << "(found " << found << ")\n";
    return 0;
}

// Example output (yours will differ):
//   Compare every pair: 10.5351 ms
//   Sort first: 0.054083 ms
//   (found 0)
