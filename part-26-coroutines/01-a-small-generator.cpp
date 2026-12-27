// Part 26: Coroutines
// A small generator

#include <iostream>

#include "generator.h"

Generator<int> countTo(int limit) {
    std::cout << "(starting)\n";
    for (int i{1}; i <= limit; ++i) {
        co_yield i;
    }
    std::cout << "(finished)\n";
}

int main() {
    auto numbers{countTo(3)};
    std::cout << "Nothing has run yet\n";
    while (numbers.next()) {
        std::cout << numbers.value() << "\n";
    }
    return 0;
}

// Output:
//   Nothing has run yet
//   (starting)
//   1
//   2
//   3
//   (finished)
