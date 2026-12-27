#include "account.h"

#include <cassert>

Account::Account(const std::string& owner, int openingPence)
    : owner_{owner}, balance_{openingPence} {
    assert(openingPence >= 0);
}

bool Account::withdraw(int pence) {
    if (pence <= 0 || pence > balance_) {
        return false;
    }
    balance_ -= pence;
    return true;
}
