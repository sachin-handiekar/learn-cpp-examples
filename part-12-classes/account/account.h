#pragma once

#include <string>

class Account {
public:
    Account(const std::string& owner, int openingPence);

    bool withdraw(int pence);
    int balance() const { return balance_; }

private:
    std::string owner_;
    int balance_;
};
