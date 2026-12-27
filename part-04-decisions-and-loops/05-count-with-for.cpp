// Part 4: Decisions and Loops
// Count with for

#include <iostream>

int main() {
    for (int i{1}; i <= 5; ++i) {
        std::cout << i << " squared is " << i * i << "\n";
    }
    return 0;
}

// Output:
//   1 squared is 1
//   2 squared is 4
//   3 squared is 9
//   4 squared is 16
//   5 squared is 25
