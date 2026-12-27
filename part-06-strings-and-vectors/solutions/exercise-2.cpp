// Part 6: Strings and Vectors
// Exercise 2, solution

#include <iostream>
#include <string>

std::string reversed(std::string text) {
    std::string result{};
    for (char letter : text) {
        result = letter + result;
    }
    return result;
}

int main() {
    std::cout << reversed("stressed") << "\n";
    return 0;
}

// Output:
//   desserts
