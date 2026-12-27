// Part 13: Object Lifetimes and RAII
// Three lengths of life

#include <iostream>

int nextTicket() {
    static int last{0};
    ++last;
    return last;
}

int main() {
    nextTicket();
    nextTicket();
    std::cout << nextTicket() << "\n";
    return 0;
}

// Output:
//   3
