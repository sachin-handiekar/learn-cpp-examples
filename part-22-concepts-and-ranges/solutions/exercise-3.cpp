// Part 22: Concepts and Ranges
// Exercise 3, solution

#include <iostream>
#include <ranges>
#include <string>
#include <vector>

int main() {
    const std::vector<std::string> words{"one", "two", "three", "four", "five"};
    for (const auto& word : words | std::views::reverse | std::views::take(3)) {
        std::cout << word << " ";
    }
    std::cout << "\n";
    return 0;
}

// Output:
//   five four three 
