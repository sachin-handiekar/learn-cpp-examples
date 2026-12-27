#include <iostream>

#include "account.h"

int main() {
    Account account{"Ada", 1000};
    if (account.withdraw(300)) {
        std::cout << "Withdrawn\n";
    }
    if (!account.withdraw(5000)) {
        std::cout << "Not enough money\n";
    }
    std::cout << account.balance() << "\n";
    return 0;
}

// Output:
//   Withdrawn
//   Not enough money
//   700
