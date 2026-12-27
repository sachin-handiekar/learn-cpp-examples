// Part 24: Threads and Locks
// Exercise 2, solution

#include <iostream>
#include <mutex>
#include <thread>

class Stock {
public:
    explicit Stock(int count) : count_{count} {}

    // Removes one, if there is one.
    bool tryRemove() {
        const std::lock_guard lock{mutex_};
        if (count_ == 0) {
            return false;
        }
        --count_;
        return true;
    }

private:
    std::mutex mutex_{};
    int count_;
};

int main() {
    Stock stock{100};
    int ada{0};
    int bob{0};
    const auto buy{[&stock](int& bought) {
        while (stock.tryRemove()) {
            ++bought;
        }
    }};
    {
        const std::jthread one{[&]() { buy(ada); }};
        const std::jthread two{[&]() { buy(bob); }};
    }
    std::cout << ada + bob << " sold\n";
    return 0;
}

// Output:
//   100 sold
