// Part 6: Strings and Vectors
// Text: std::string

#include <iostream>
#include <string>

int main() {
    std::string word{"cat"};

    std::cout << "Length: " << word.size() << "\n";
    std::cout << "First letter: " << word[0] << "\n";

    word[0] = 'h';
    word += "s";
    std::cout << word << "\n";

    for (char letter : word) {
        std::cout << letter << "-";
    }
    std::cout << "\n";
    return 0;
}

// Output:
//   Length: 3
//   First letter: c
//   hats
//   h-a-t-s-
