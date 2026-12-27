// Part 23: Compile-Time Programming
// Functions the compiler can run

#include <iostream>

constexpr long long factorial(int n) {
    long long result{1};
    for (int i{2}; i <= n; ++i) {
        result *= i;
    }
    return result;
}

int main() {
    constexpr long long known{factorial(10)};  // Worked out while compiling
    std::cout << known << "\n";

    int number{5};
    std::cout << factorial(number) << "\n";     // Worked out while running
    return 0;
}

// Output:
//   3628800
//   120
