// Part 5: Functions
// Overloading

#include <iostream>

int larger(int a, int b) {
    if (a > b) {
        return a;
    }
    return b;
}

double larger(double a, double b) {
    if (a > b) {
        return a;
    }
    return b;
}

int main() {
    std::cout << larger(3, 8) << "\n";
    std::cout << larger(2.5, 1.5) << "\n";
    return 0;
}

// Output:
//   8
//   2.5
