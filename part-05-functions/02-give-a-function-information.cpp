// Part 5: Functions
// Give a function information

#include <iostream>
#include <string>

void greet(std::string name, int visits) {
    std::cout << "Hello, " << name << "! Visit number " << visits << ".\n";
}

int main() {
    greet("Ada", 1);
    greet("Grace", 12);
    return 0;
}

// Output:
//   Hello, Ada! Visit number 1.
//   Hello, Grace! Visit number 12.
