// Part 26: Coroutines
// Exercise 3, solution

#include <iostream>
#include <utility>

#include "../generator.h"

Generator<int> countTo(int limit) {
    for (int i{1}; i <= limit; ++i) {
        co_yield i;
    }
}

Generator<int> onlyEven(Generator<int> source) {
    while (source.next()) {
        if (source.value() % 2 == 0) {
            co_yield source.value();
        }
    }
}

int main() {
    auto numbers{onlyEven(countTo(10))};
    while (numbers.next()) {
        std::cout << numbers.value() << " ";
    }
    std::cout << "\n";
    return 0;
}

// Output:
//   2 4 6 8 10 
