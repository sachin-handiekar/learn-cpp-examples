// Part 26: Coroutines
// Why that's useful

#include <iostream>

#include "generator.h"

Generator<long long> fibonacci() {
    long long current{0};
    long long following{1};
    while (true) {
        co_yield current;
        const long long sum{current + following};
        current = following;
        following = sum;
    }
}

int main() {
    auto numbers{fibonacci()};
    while (numbers.next() && numbers.value() < 100) {
        std::cout << numbers.value() << " ";
    }
    std::cout << "\n";
    return 0;
}

// Output:
//   0 1 1 2 3 5 8 13 21 34 55 89 
