// Part 5: Functions
// Put functions before you use them

#include <iostream>

int square(int number);  // Declaration: it exists

int main() {
    std::cout << square(6) << "\n";
    return 0;
}

int square(int number) {  // Definition: what it does
    return number * number;
}

// Output:
//   36
