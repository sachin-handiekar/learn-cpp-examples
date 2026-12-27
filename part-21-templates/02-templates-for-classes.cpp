// Part 21: Templates
// Templates for classes

#include <array>
#include <iostream>
#include <string>

// Remembers the last N values.
template <typename T, std::size_t N>
class History {
public:
    void add(const T& value) {
        items_[next_] = value;
        next_ = (next_ + 1) % N;
        if (count_ < N) {
            ++count_;
        }
    }

    std::size_t size() const {
        return count_;
    }

    // Index 0 is the oldest value we still have.
    const T& operator[](std::size_t index) const {
        return items_[(next_ + N - count_ + index) % N];
    }

private:
    std::array<T, N> items_{};
    std::size_t next_{0};
    std::size_t count_{0};
};

int main() {
    History<std::string, 3> pages{};
    pages.add("home");
    pages.add("news");
    pages.add("sport");
    pages.add("weather");

    for (std::size_t i{0}; i < pages.size(); ++i) {
        std::cout << pages[i] << "\n";
    }

    History<double, 100> temperatures{};
    temperatures.add(21.5);
    std::cout << temperatures.size() << " reading\n";
    return 0;
}

// Output:
//   news
//   sport
//   weather
//   1 reading
