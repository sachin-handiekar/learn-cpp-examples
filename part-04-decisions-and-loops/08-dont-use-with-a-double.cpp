// Part 4: Decisions and Loops
// Don't use == with a double

#include <iostream>

int main() {
    double saved{0.0};

    for (int day{1}; day <= 10; ++day) {
        saved += 0.10;
    }

    if (saved == 1.0) {
        std::cout << "You've saved 1.00!\n";
    } else {
        std::cout << "Not there yet\n";
    }
    return 0;
}

// Output:
//   Not there yet
