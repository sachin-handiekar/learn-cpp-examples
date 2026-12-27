// Part 7: References and const
// Exercise 2, solution

#include <iostream>
#include <string>
#include <vector>

std::string longest(const std::vector<std::string>& words) {
    std::string best{words[0]};
    for (const auto& word : words) {
        if (word.size() > best.size()) {
            best = word;
        }
    }
    return best;
}

int main() {
    std::cout << longest({"pear", "banana", "fig"}) << "\n";
    return 0;
}

// Output:
//   banana
