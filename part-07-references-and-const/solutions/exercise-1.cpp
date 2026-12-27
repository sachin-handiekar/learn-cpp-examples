// Part 7: References and const
// Exercise 1, solution

#include <iostream>
#include <vector>

void capAt(std::vector<int>& values, int limit) {
    for (int& value : values) {
        if (value > limit) {
            value = limit;
        }
    }
}

int main() {
    std::vector<int> scores{95, 104, 88, 120};
    capAt(scores, 100);
    for (int score : scores) {
        std::cout << score << " ";
    }
    std::cout << "\n";
    return 0;
}

// Output:
//   95 100 88 100 
