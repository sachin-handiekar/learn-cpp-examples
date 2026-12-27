// Part 8: Pointers and Memory
// A pointer and a length

#include <array>
#include <iostream>
#include <span>
#include <vector>

int total(std::span<const int> values) {
    int sum{0};
    for (int value : values) {
        sum += value;
    }
    return sum;
}

int main() {
    const std::vector<int> scores{70, 85, 90};
    const std::array<int, 2> bonuses{5, 10};

    std::cout << total(scores) << "\n";
    std::cout << total(bonuses) << "\n";
    return 0;
}

// Output:
//   245
//   15
