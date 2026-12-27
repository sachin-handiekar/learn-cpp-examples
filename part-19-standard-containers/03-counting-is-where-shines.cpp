// Part 19: Standard Containers
// Counting is where [] shines

#include <iostream>
#include <map>
#include <sstream>
#include <string>

int main() {
    std::istringstream text{"the cat saw the dog and the dog saw the cat"};
    std::map<std::string, int> counts{};

    std::string word{};
    while (text >> word) {
        ++counts[word];
    }

    for (const auto& [name, count] : counts) {
        std::cout << name << " " << count << "\n";
    }
    return 0;
}

// Output:
//   and 1
//   cat 2
//   dog 2
//   saw 2
//   the 4
