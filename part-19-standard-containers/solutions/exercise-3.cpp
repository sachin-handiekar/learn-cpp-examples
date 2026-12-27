// Part 19: Standard Containers
// Exercise 3, solution

#include <iostream>
#include <map>
#include <string>
#include <vector>

int main() {
    const std::vector<std::string> words{"fig", "apple", "pear", "plum", "kiwi", "grape"};

    std::map<std::size_t, std::vector<std::string>> byLength{};
    for (const auto& word : words) {
        byLength[word.size()].push_back(word);
    }

    for (const auto& [length, group] : byLength) {
        std::cout << length << ":";
        for (const auto& word : group) {
            std::cout << " " << word;
        }
        std::cout << "\n";
    }
    return 0;
}

// Output:
//   3: fig
//   4: pear plum kiwi
//   5: apple grape
