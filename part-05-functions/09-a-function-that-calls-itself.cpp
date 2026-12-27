// Part 5: Functions
// A function that calls itself

#include <iostream>

long long factorial(int number) {
    if (number <= 1) {
        return 1;
    }
    return number * factorial(number - 1);
}

int main() {
    std::cout << factorial(5) << "\n";
    return 0;
}

// Output:
//   120
