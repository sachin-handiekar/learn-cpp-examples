// Part 15: Copying and Operators
// Print with <<

#include <iomanip>
#include <iostream>

struct Money {
    int pence{0};
};

std::ostream& operator<<(std::ostream& out, const Money& money) {
    out << money.pence / 100 << "." << std::setw(2) << std::setfill('0') << money.pence % 100;
    return out;
}

int main() {
    const Money price{1205};
    std::cout << "Price: " << price << " each\n";
    return 0;
}

// Output:
//   Price: 12.05 each
