// Part 4: Decisions and Loops
// Loops inside loops

#include <iostream>

int main() {
    for (int row{1}; row <= 3; ++row) {
        for (int star{1}; star <= row; ++star) {
            std::cout << "*";
        }
        std::cout << "\n";
    }
    return 0;
}

// Output:
//   *
//   **
//   ***
