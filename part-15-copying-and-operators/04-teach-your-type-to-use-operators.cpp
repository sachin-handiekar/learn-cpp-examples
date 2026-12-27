// Part 15: Copying and Operators
// Teach your type to use operators

#include <iostream>

struct Money {
    int pence{0};
};

Money operator+(const Money& a, const Money& b) {
    return Money{a.pence + b.pence};
}

int main() {
    const Money coffee{320};
    const Money cake{275};
    const Money total{coffee + cake};
    std::cout << total.pence << "\n";
    return 0;
}

// Output:
//   595
