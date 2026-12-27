// Part 4: Decisions and Loops
// Add things up

#include <iostream>

int main() {
    int total{0};

    for (int i{1}; i <= 100; ++i) {
        total += i;
    }

    std::cout << "1 to 100 adds up to " << total << "\n";
    return 0;
}

// Output:
//   1 to 100 adds up to 5050
