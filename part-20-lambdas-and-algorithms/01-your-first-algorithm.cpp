// Part 20: Lambdas and Algorithms
// Your first algorithm

#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    std::vector<int> scores{70, 95, 42, 88};

    std::sort(scores.begin(), scores.end());

    for (const int score : scores) {
        std::cout << score << " ";
    }
    std::cout << "\n";
    return 0;
}

// Output:
//   42 70 88 95 
