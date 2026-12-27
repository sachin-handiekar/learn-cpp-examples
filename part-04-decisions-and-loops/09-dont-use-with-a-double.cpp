// Part 4: Decisions and Loops
// Don't use == with a double

#include <iostream>

int main() {
    int savedPence{0};

    for (int day{1}; day <= 10; ++day) {
        savedPence += 10;
    }

    if (savedPence == 100) {
        std::cout << "You've saved 1.00!\n";
    } else {
        std::cout << "Not there yet\n";
    }
    return 0;
}

// Output:
//   You've saved 1.00!
