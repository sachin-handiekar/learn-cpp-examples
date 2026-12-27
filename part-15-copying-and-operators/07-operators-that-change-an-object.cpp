// Part 15: Copying and Operators
// Operators that change an object

#include <iostream>

struct Money {
    int pence{0};

    Money& operator+=(const Money& other) {
        pence += other.pence;
        return *this;
    }
};

Money operator+(Money a, const Money& b) {
    a += b;
    return a;
}

int main() {
    Money total{100};
    total += Money{50};
    total = total + Money{25};
    std::cout << total.pence << "\n";
    return 0;
}

// Output:
//   175
