// Part 19: Standard Containers
// Exercise 1, solution

#include <iostream>
#include <map>
#include <string>

int main() {
    const std::string word{"mississippi"};
    std::map<char, int> counts{};
    for (const char letter : word) {
        ++counts[letter];
    }
    for (const auto& [letter, count] : counts) {
        std::cout << letter << ": " << count << "\n";
    }
    return 0;
}

// Output:
//   i: 4
//   m: 1
//   p: 2
//   s: 4
