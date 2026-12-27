// Part 7: References and const
// References in loops

#include <iostream>
#include <string>
#include <vector>

int main() {
    std::vector<int> prices{10, 20, 30};
    for (int& price : prices) {
        price *= 2;
    }

    const std::vector<std::string> names{"Ada", "Grace"};
    for (const std::string& name : names) {
        std::cout << name << "\n";
    }

    std::cout << prices[0] << " " << prices[1] << " " << prices[2] << "\n";
    return 0;
}

// Output:
//   Ada
//   Grace
//   20 40 60
