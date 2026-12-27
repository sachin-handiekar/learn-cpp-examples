// Part 24: Threads and Locks
// Often you don't need to share

#include <cstddef>
#include <functional>
#include <future>
#include <iostream>
#include <vector>

long long sumPart(const std::vector<int>& numbers, std::size_t from, std::size_t to) {
    long long total{0};
    for (std::size_t i{from}; i < to; ++i) {
        total += numbers[i];
    }
    return total;
}

int main() {
    const std::vector<int> numbers(1000000, 3);
    const std::size_t middle{numbers.size() / 2};

    auto firstHalf{std::async(std::launch::async, sumPart, std::cref(numbers), 0, middle)};
    const long long secondHalf{sumPart(numbers, middle, numbers.size())};

    std::cout << firstHalf.get() + secondHalf << "\n";
    return 0;
}

// Output:
//   3000000
