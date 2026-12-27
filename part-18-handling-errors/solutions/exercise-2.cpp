// Part 18: Handling Errors
// Exercise 2, solution

#include <iostream>
#include <stdexcept>

class BankAccount {
public:
    explicit BankAccount(int pence) : pence_{pence} {}

    void withdraw(int pence) {
        if (pence > pence_) {
            throw std::runtime_error{"not enough money"};
        }
        pence_ -= pence;
    }

    int balance() const {
        return pence_;
    }

private:
    int pence_;
};

int main() {
    BankAccount account{5000};
    try {
        account.withdraw(2000);
        account.withdraw(4000);
    } catch (const std::exception& error) {
        std::cout << "Sorry, " << error.what() << "\n";
    }
    std::cout << account.balance() << "\n";
    return 0;
}

// Output:
//   Sorry, not enough money
//   3000
