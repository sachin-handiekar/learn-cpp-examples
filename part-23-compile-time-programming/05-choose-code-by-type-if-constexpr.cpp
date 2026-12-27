// Part 23: Compile-Time Programming
// Choose code by type: if constexpr

#include <iostream>
#include <string>
#include <type_traits>

template <typename T>
std::string toText(const T& value) {
    if constexpr (std::is_same_v<T, bool>) {
        return value ? "yes" : "no";
    } else if constexpr (std::is_arithmetic_v<T>) {
        return std::to_string(value);
    } else {
        return std::string{value};
    }
}

int main() {
    std::cout << toText(42) << "\n";
    std::cout << toText(true) << "\n";
    std::cout << toText("hello") << "\n";
    return 0;
}

// Output:
//   42
//   yes
//   hello
