// Part 24: Threads and Locks
// Exercise 1, solution

#include <cstddef>
#include <iostream>
#include <thread>
#include <vector>

int main() {
    std::vector<int> numbers{};
    for (int i{0}; i < 100001; ++i) {
        numbers.push_back(i);
    }

    const auto countEven{[&numbers](std::size_t from, std::size_t to, int& result) {
        int count{0};
        for (std::size_t i{from}; i < to; ++i) {
            if (numbers[i] % 2 == 0) {
                ++count;
            }
        }
        result = count;
    }};

    int first{0};
    int second{0};
    {
        const std::size_t middle{numbers.size() / 2};
        const std::jthread one{[&]() { countEven(0, middle, first); }};
        const std::jthread two{[&]() { countEven(middle, numbers.size(), second); }};
    }
    std::cout << first + second << "\n";
    return 0;
}

// Output:
//   50001
