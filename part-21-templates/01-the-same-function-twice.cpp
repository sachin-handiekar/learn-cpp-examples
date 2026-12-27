// Part 21: Templates
// The same function, twice

#include <iostream>
#include <string>

template <typename T>
T larger(const T& a, const T& b) {
    if (a > b) {
        return a;
    }
    return b;
}

int main() {
    std::cout << larger(3, 8) << "\n";
    std::cout << larger(2.5, 1.5) << "\n";
    std::cout << larger(std::string{"apple"}, std::string{"pear"}) << "\n";
    return 0;
}

// Output:
//   8
//   2.5
//   pear
