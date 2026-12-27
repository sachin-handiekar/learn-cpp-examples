// Part 24: Threads and Locks
// One at a time: std::mutex

#include <iostream>
#include <mutex>
#include <thread>

class Counter {
public:
    void add() {
        const std::lock_guard lock{mutex_};
        ++count_;
    }

    int value() const {
        const std::lock_guard lock{mutex_};
        return count_;
    }

private:
    mutable std::mutex mutex_{};
    int count_{0};
};

int main() {
    Counter counter{};
    const auto addMany{[&counter]() {
        for (int i{0}; i < 100000; ++i) {
            counter.add();
        }
    }};
    {
        const std::jthread first{addMany};
        const std::jthread second{addMany};
    }
    std::cout << counter.value() << "\n";
    return 0;
}

// Output:
//   200000
