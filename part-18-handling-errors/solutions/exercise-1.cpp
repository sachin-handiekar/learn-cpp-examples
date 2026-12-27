// Part 18: Handling Errors
// Exercise 1, solution

#include <iostream>
#include <optional>
#include <vector>

std::optional<int> largest(const std::vector<int>& numbers) {
    if (numbers.empty()) {
        return std::nullopt;
    }
    int best{numbers[0]};
    for (const int number : numbers) {
        if (number > best) {
            best = number;
        }
    }
    return best;
}

int main() {
    if (const auto result{largest({4, 9, 2})}) {
        std::cout << *result << "\n";
    }
    if (!largest({})) {
        std::cout << "No numbers\n";
    }
    return 0;
}

// Output:
//   9
//   No numbers
