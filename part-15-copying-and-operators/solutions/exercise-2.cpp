// Part 15: Copying and Operators
// Exercise 2, solution

#include <iomanip>
#include <iostream>

struct Money {
    int pence{0};
};

std::ostream& operator<<(std::ostream& out, const Money& money) {
    int pence{money.pence};
    if (pence < 0) {
        out << "-";
        pence = -pence;
    }
    return out << pence / 100 << "." << std::setw(2) << std::setfill('0') << pence % 100;
}

int main() {
    std::cout << Money{-250} << "\n";
    std::cout << Money{-5} << "\n";
    return 0;
}

// Output:
//   -2.50
//   -0.05
