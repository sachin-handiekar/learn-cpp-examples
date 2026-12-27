// Part 6: Strings and Vectors
// Visit every element

#include <iostream>
#include <string>
#include <vector>

int main() {
    const std::vector<std::string> runners{"Ada", "Grace", "Alan"};

    for (std::size_t i{0}; i < runners.size(); ++i) {
        std::cout << i + 1 << ". " << runners[i] << "\n";
    }
    return 0;
}

// Output:
//   1. Ada
//   2. Grace
//   3. Alan
