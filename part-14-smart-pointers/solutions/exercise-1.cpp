// Part 14: Smart Pointers
// Exercise 1, solution

#include <iostream>
#include <string>

std::size_t longestName(const std::string& a, const std::string& b) {
    if (b.size() > a.size()) {
        return b.size();
    }
    return a.size();
}

int main() {
    std::cout << longestName("Ada", "Grace") << "\n";
    std::cout << longestName("Ada", "") << "\n";
    return 0;
}

// Output:
//   5
//   3
