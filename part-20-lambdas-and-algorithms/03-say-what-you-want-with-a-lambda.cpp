// Part 20: Lambdas and Algorithms
// Say what you want with a lambda

#include <algorithm>
#include <iostream>
#include <vector>

int main() {
    const std::vector<int> scores{70, 95, 42, 88};

    const auto high{std::find_if(scores.begin(), scores.end(),
                                 [](int score) { return score > 80; })};
    if (high != scores.end()) {
        std::cout << "First over 80: " << *high << "\n";
    }

    const auto passes{std::count_if(scores.begin(), scores.end(),
                                    [](int score) { return score >= 50; })};
    std::cout << passes << " passes\n";
    return 0;
}

// Output:
//   First over 80: 95
//   3 passes
