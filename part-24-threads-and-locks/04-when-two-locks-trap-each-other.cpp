// Part 24: Threads and Locks
// When two locks trap each other

#include <iostream>
#include <mutex>
#include <thread>

struct Account {
    std::mutex mutex{};
    int pence{0};
};

void transfer(Account& from, Account& to, int pence) {
    const std::scoped_lock lock{from.mutex, to.mutex};
    from.pence -= pence;
    to.pence += pence;
}

int main() {
    Account ada{};
    Account bob{};
    ada.pence = 100000;
    bob.pence = 100000;
    {
        const std::jthread one{[&]() {
            for (int i{0}; i < 10000; ++i) {
                transfer(ada, bob, 5);
            }
        }};
        const std::jthread two{[&]() {
            for (int i{0}; i < 10000; ++i) {
                transfer(bob, ada, 3);
            }
        }};
    }
    std::cout << ada.pence << " " << bob.pence << "\n";
    return 0;
}

// Output:
//   80000 120000
