// Part 23: Compile-Time Programming
// Exercise 2, solution

#include <concepts>
#include <iostream>

template <typename T>
constexpr T half(T value) {
    if constexpr (std::integral<T>) {
        return value / 2 + value % 2;
    } else {
        return value / 2;
    }
}

static_assert(half(7) == 4);
static_assert(half(8) == 4);

int main() {
    std::cout << half(7) << " " << half(7.0) << "\n";
    return 0;
}

// Output:
//   4 3.5
