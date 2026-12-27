// Part 4: Decisions and Loops
// Repeat with while

#include <iostream>

int main() {
    int count{3};

    while (count > 0) {
        std::cout << count << "...\n";
        --count;
    }

    std::cout << "Lift off!\n";
    return 0;
}

// Output:
//   3...
//   2...
//   1...
//   Lift off!
