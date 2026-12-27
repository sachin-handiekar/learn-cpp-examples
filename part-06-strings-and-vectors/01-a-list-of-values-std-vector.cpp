// Part 6: Strings and Vectors
// A list of values: std::vector

#include <iostream>
#include <vector>

int main() {
    std::vector<int> scores{70, 85, 90};

    std::cout << "How many: " << scores.size() << "\n";
    std::cout << "First: " << scores[0] << "\n";
    std::cout << "Last: " << scores[2] << "\n";

    scores[1] = 88;
    std::cout << "Second is now: " << scores[1] << "\n";
    return 0;
}

// Output:
//   How many: 3
//   First: 70
//   Last: 90
//   Second is now: 88
