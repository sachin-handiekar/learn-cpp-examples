// Part 12: Classes
// A type with a rule

#include <iostream>

class Account {
public:
    void deposit(int pence) {
        if (pence > 0) {
            balance_ += pence;
        }
    }

    // Returns false, and changes nothing, if there isn't enough money.
    bool withdraw(int pence) {
        if (pence <= 0 || pence > balance_) {
            return false;
        }
        balance_ -= pence;
        return true;
    }

    int balance() const {
        return balance_;
    }

private:
    int balance_{0};
};

int main() {
    Account account{};
    account.deposit(1000);

    if (account.withdraw(300)) {
        std::cout << "Took out 300\n";
    }
    if (!account.withdraw(5000)) {
        std::cout << "Not enough money\n";
    }
    std::cout << "Balance: " << account.balance() << "\n";
    return 0;
}

// Output:
//   Took out 300
//   Not enough money
//   Balance: 700
