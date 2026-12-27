// Part 19: Standard Containers
// Put it together: a running average

#include <cstddef>
#include <deque>
#include <iostream>
#include <map>
#include <string>
#include <vector>

struct Reading {
    std::string station{};
    int degrees{0};
};

// Remembers the last few values, and their total.
class RecentAverage {
public:
    void add(int value) {
        values_.push_back(value);
        total_ += value;
        if (values_.size() > limit) {
            total_ -= values_.front();
            values_.pop_front();
        }
    }

    double average() const {
        if (values_.empty()) {
            return 0;
        }
        return static_cast<double>(total_) / static_cast<double>(values_.size());
    }

private:
    static const std::size_t limit{3};
    std::deque<int> values_{};
    int total_{0};
};

int main() {
    const std::vector<Reading> readings{
        {"Skye", 10}, {"Mull", 14}, {"Skye", 13}, {"Skye", 16}, {"Skye", 19}, {"Mull", 15},
    };

    std::map<std::string, RecentAverage> stations{};
    for (const auto& reading : readings) {
        stations[reading.station].add(reading.degrees);
    }

    for (const auto& [name, recent] : stations) {
        std::cout << name << ": " << recent.average() << "\n";
    }
    return 0;
}

// Output:
//   Mull: 14.5
//   Skye: 16
