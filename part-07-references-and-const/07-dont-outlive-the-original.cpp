// Part 7: References and const
// Don't outlive the original

#include <iostream>
#include <vector>

int main() {
    std::vector<int> scores{1, 2, 3};
    const std::size_t firstIndex{0};

    scores.push_back(4);
    scores[firstIndex] = 10;

    std::cout << scores[firstIndex] << "\n";
    return 0;
}

// Output:
//   10
