// Part 5: Functions
// Exercise 3, solution

#include <iostream>

bool isPrime(int number) {
    if (number < 2) {
        return false;
    }
    for (int divisor{2}; divisor < number; ++divisor) {
        if (number % divisor == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    for (int i{1}; i <= 30; ++i) {
        if (isPrime(i)) {
            std::cout << i << " ";
        }
    }
    std::cout << "\n";
    return 0;
}

// Output:
//   2 3 5 7 11 13 17 19 23 29 
