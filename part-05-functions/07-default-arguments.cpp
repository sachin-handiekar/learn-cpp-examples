// Part 5: Functions
// Default arguments

#include <iostream>

void printStars(int count = 5) {
    for (int i{0}; i < count; ++i) {
        std::cout << "*";
    }
    std::cout << "\n";
}

int main() {
    printStars();
    printStars(10);
    return 0;
}

// Output:
//   *****
//   **********
