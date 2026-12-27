// Part 20: Lambdas and Algorithms
// Exercise 1, solution

#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

int main() {
    std::vector<std::string> words{"pear", "fig", "banana", "plum", "kiwi"};
    std::stable_sort(words.begin(), words.end(),
                     [](const std::string& a, const std::string& b) {
                         return a.size() < b.size();
                     });
    for (const auto& word : words) {
        std::cout << word << " ";
    }
    std::cout << "\n";
    return 0;
}

// Output:
//   fig pear plum kiwi banana 
