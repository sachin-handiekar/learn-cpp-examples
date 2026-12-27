// Part 4: Decisions and Loops
// Combine conditions

#include <iostream>

int main() {
    const int age{25};
    const bool hasTicket{true};

    if (age >= 18 && hasTicket) {
        std::cout << "Come in\n";
    }
    if (age < 5 || age > 65) {
        std::cout << "Free entry\n";
    }
    if (!hasTicket) {
        std::cout << "Please buy a ticket\n";
    }
    return 0;
}

// Output:
//   Come in
