// Part 23: Compile-Time Programming
// Exercise 1, solution

#include <iostream>

constexpr long long power(long long base, int exponent) {
    long long result{1};
    for (int i{0}; i < exponent; ++i) {
        result *= base;
    }
    return result;
}

static_assert(power(2, 10) == 1024);
static_assert(power(5, 0) == 1);

int main() {
    std::cout << power(3, 4) << "\n";
    return 0;
}

// Output:
//   81
