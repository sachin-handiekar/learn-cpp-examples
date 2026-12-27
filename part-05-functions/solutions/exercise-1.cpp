// Part 5: Functions
// Exercise 1, solution

#include <iostream>

bool isEven(int number) {
    return number % 2 == 0;
}

int main() {
    for (int i{1}; i <= 10; ++i) {
        if (isEven(i)) {
            std::cout << i << "\n";
        }
    }
    return 0;
}
