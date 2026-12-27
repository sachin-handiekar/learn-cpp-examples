// Part 26: Coroutines
// Exercise 2, solution

#include <iostream>
#include <string>

#include "../generator.h"

Generator<std::string> words(std::string text) {
    std::string word{};
    for (const char c : text) {
        if (c != ' ') {
            word += c;
        } else if (!word.empty()) {
            co_yield word;
            word.clear();
        }
    }
    if (!word.empty()) {
        co_yield word;
    }
}

int main() {
    auto found{words("to be  or not")};
    while (found.next()) {
        std::cout << "[" << found.value() << "] ";
    }
    std::cout << "\n";
    return 0;
}

// Output:
//   [to] [be] [or] [not] 
