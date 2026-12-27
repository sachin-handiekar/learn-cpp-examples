// Part 6: Strings and Vectors
// Exercise 1, solution

#include <iostream>
#include <vector>

int countAbove(std::vector<int> values, int limit) {
    int count{0};
    for (int value : values) {
        if (value > limit) {
            ++count;
        }
    }
    return count;
}

int main() {
    const std::vector<int> temperatures{18, 25, 31, 22, 28};
    std::cout << "Days above 24: " << countAbove(temperatures, 24) << "\n";
    return 0;
}

// Output:
//   Days above 24: 3
