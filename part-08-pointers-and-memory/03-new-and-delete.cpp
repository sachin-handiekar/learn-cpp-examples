// Part 8: Pointers and Memory
// New and delete

#include <iostream>

int main() {
    int* number{new int{42}};  // Ask for heap memory
    std::cout << *number << "\n";
    delete number;             // Give it back
    return 0;
}

// Output:
//   42
