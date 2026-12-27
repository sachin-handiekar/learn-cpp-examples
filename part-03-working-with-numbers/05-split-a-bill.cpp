// Part 3: Working with Numbers
// Put it together: split a bill

#include <iostream>

int main() {
    std::cout << "Bill total: ";
    double bill{};
    std::cin >> bill;

    std::cout << "Number of people: ";
    int people{};
    std::cin >> people;

    const double tipRate{0.10};
    const double total{bill + bill * tipRate};

    std::cout << "Total with tip: " << total << "\n";
    std::cout << "Each person pays: " << total / people << "\n";
    return 0;
}

// Example run, including what you type:
//   Bill total: 80
//   Number of people: 4
//   Total with tip: 88
//   Each person pays: 22
