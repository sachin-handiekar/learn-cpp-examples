// Part 4: Decisions and Loops
// Leave a loop early

#include <iostream>

int main() {
    for (int i{1}; i <= 10; ++i) {
        if (i % 2 == 0) {
            continue;  // Skip even numbers
        }
        if (i > 7) {
            break;  // Stop completely
        }
        std::cout << i << "\n";
    }
    return 0;
}

// Output:
//   1
//   3
//   5
//   7
