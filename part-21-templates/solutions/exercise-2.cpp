// Part 21: Templates
// Exercise 2, solution

#include <array>
#include <iostream>

template <typename T, std::size_t N>
class FixedStack {
public:
    bool push(const T& value) {
        if (count_ == N) {
            return false;
        }
        items_[count_] = value;
        ++count_;
        return true;
    }

    // Copies the last value into result, then removes it.
    bool pop(T& result) {
        if (count_ == 0) {
            return false;
        }
        --count_;
        result = items_[count_];
        return true;
    }

private:
    std::array<T, N> items_{};
    std::size_t count_{0};
};

int main() {
    FixedStack<int, 2> stack{};
    stack.push(10);
    stack.push(20);
    if (!stack.push(30)) {
        std::cout << "Full\n";
    }

    int value{};
    while (stack.pop(value)) {
        std::cout << value << "\n";
    }
    return 0;
}

// Output:
//   Full
//   20
//   10
