// Part 11: Finding Bugs
// The same program, two answers
// WARNING: this program is broken on purpose, to show what a compiler or sanitizer reports.

#include <iostream>

int* makeNumber() {
    int number{7};
    return &number;  // Wrong: number ends here
}

int main() {
    int* pointer{makeNumber()};
    std::cout << *pointer << "\n";
    return 0;
}
