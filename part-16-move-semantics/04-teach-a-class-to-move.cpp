// Part 16: Move Semantics
// Teach a class to move

#include <cstddef>
#include <iostream>
#include <utility>

class Numbers {
public:
    explicit Numbers(std::size_t count) : count_{count}, data_{new int[count]{}} {}

    ~Numbers() {
        delete[] data_;
    }

    // Move constructor: take the memory, and leave the other one empty.
    Numbers(Numbers&& other) noexcept
        : count_{std::exchange(other.count_, 0)},
          data_{std::exchange(other.data_, nullptr)} {}

    // Move assignment: trade contents. The other one cleans up our old memory.
    Numbers& operator=(Numbers&& other) noexcept {
        std::swap(count_, other.count_);
        std::swap(data_, other.data_);
        return *this;
    }

    Numbers(const Numbers&) = delete;
    Numbers& operator=(const Numbers&) = delete;

    std::size_t size() const {
        return count_;
    }

private:
    std::size_t count_;
    int* data_;
};

int main() {
    Numbers first{1000};
    const Numbers second{std::move(first)};
    std::cout << second.size() << "\n";
    return 0;
}

// Output:
//   1000
