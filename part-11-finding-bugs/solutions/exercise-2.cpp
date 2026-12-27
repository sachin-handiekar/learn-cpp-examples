// Part 11: Finding Bugs
// Exercise 2, solution

#include <iostream>
#include <string>

int countLetter(const std::string& text, char wanted) {
    int count{0};
    for (char letter : text) {
        if (letter == wanted) {
            ++count;
        }
    }
    return count;
}

int main() {
    std::cout << countLetter("banana", 'a') << "\n";
    return 0;
}

// Output:
//   3
