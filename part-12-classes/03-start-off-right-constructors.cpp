// Part 12: Classes
// Start off right: constructors

#include <cassert>
#include <iostream>
#include <string>

class Account {
public:
    Account(const std::string& owner, int openingPence)
        : owner_{owner}, balance_{openingPence} {
        assert(openingPence >= 0);
    }

    const std::string& owner() const {
        return owner_;
    }

    int balance() const {
        return balance_;
    }

private:
    std::string owner_;
    int balance_;
};

int main() {
    const Account account{"Ada", 1000};
    std::cout << account.owner() << " has " << account.balance() << "\n";
    return 0;
}

// Output:
//   Ada has 1000
