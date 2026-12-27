// Part 23: Compile-Time Programming
// Build a table before the program starts

#include <array>
#include <cstddef>
#include <iostream>

constexpr std::array<bool, 50> findPrimes() {
    std::array<bool, 50> isPrime{};
    for (std::size_t n{2}; n < isPrime.size(); ++n) {
        isPrime[n] = true;
        for (std::size_t divisor{2}; divisor * divisor <= n; ++divisor) {
            if (n % divisor == 0) {
                isPrime[n] = false;
            }
        }
    }
    return isPrime;
}

constexpr auto isPrime{findPrimes()};
static_assert(isPrime[47] && !isPrime[49]);

int main() {
    for (std::size_t n{0}; n < isPrime.size(); ++n) {
        if (isPrime[n]) {
            std::cout << n << " ";
        }
    }
    std::cout << "\n";
    return 0;
}

// Output:
//   2 3 5 7 11 13 17 19 23 29 31 37 41 43 47 
