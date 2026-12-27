// Part 26: Coroutines
// Exercise 1, solution

#include <iostream>

#include "../generator.h"

Generator<int> countDown(int from) {
    for (int i{from}; i > 0; --i) {
        co_yield i;
    }
}

int main() {
    auto numbers{countDown(3)};
    while (numbers.next()) {
        std::cout << numbers.value() << "...\n";
    }
    std::cout << "Lift off!\n";
    return 0;
}

// Output:
//   3...
//   2...
//   1...
//   Lift off!
