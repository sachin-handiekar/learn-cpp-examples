// Part 6: Strings and Vectors
// Visit every element

#include <iostream>
#include <vector>

int main() {
    const std::vector<int> scores{70, 85, 90};

    int total{0};
    for (int score : scores) {
        std::cout << score << "\n";
        total += score;
    }

    std::cout << "Total: " << total << "\n";
    return 0;
}

// Output:
//   70
//   85
//   90
//   Total: 245
