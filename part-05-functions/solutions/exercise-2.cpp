// Part 5: Functions
// Exercise 2, solution

#include <iostream>

long long power(int base, int exponent) {
    long long result{1};
    for (int i{0}; i < exponent; ++i) {
        result *= base;
    }
    return result;
}

int main() {
    std::cout << power(2, 10) << "\n";
    std::cout << power(10, 12) << "\n";
    return 0;
}

// Output:
//   1024
//   1000000000000
