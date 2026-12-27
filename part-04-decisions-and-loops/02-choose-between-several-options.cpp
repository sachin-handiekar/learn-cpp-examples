// Part 4: Decisions and Loops
// Choose between several options

#include <iostream>

int main() {
    const int score{72};

    if (score >= 80) {
        std::cout << "Distinction\n";
    } else if (score >= 60) {
        std::cout << "Merit\n";
    } else if (score >= 40) {
        std::cout << "Pass\n";
    } else {
        std::cout << "Try again\n";
    }
    return 0;
}

// Output:
//   Merit
