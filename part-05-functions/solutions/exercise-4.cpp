// Part 5: Functions
// Exercise 4, solution

#include <iostream>

int digitSum(int number) {
    if (number < 10) {
        return number;
    }
    return number % 10 + digitSum(number / 10);
}

int digitSumLoop(int number) {
    int total{0};
    while (number > 0) {
        total += number % 10;
        number /= 10;
    }
    return total;
}

int main() {
    std::cout << digitSum(4096) << "\n";
    std::cout << digitSumLoop(4096) << "\n";
    return 0;
}

// Output:
//   19
//   19
