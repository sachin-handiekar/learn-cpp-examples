// Part 22: Concepts and Ranges
// Say what a template needs

#include <concepts>
#include <iostream>
#include <string>

template <typename T>
concept Comparable = requires(const T& a, const T& b) {
    { a > b } -> std::convertible_to<bool>;
};

template <Comparable T>
T larger(const T& a, const T& b) {
    if (a > b) {
        return a;
    }
    return b;
}

int main() {
    std::cout << larger(3, 8) << "\n";
    std::cout << larger(std::string{"apple"}, std::string{"pear"}) << "\n";
    return 0;
}

// Output:
//   8
//   pear
