// Part 11: Finding Bugs
// Exercise 1, solution

#include <iostream>
#include <vector>

int sum(const std::vector<int>& values) {
    int total{0};
    for (int value : values) {
        total += value;
    }
    return total;
}

int main() {
    const std::vector<int> scores{70, 85, 90};
    std::cout << "Total: " << sum(scores) << "\n";
    return 0;
}

// Output:
//   Total: 245
