// Part 13: Object Lifetimes and RAII
// Exercise 3, solution

#include <fstream>
#include <iostream>

int main() {
    {
        std::ofstream output{"numbers.txt"};
        for (int i{1}; i <= 5; ++i) {
            output << i << "\n";
        }
    }

    std::ifstream input{"numbers.txt"};
    int total{0};
    int number{};
    while (input >> number) {
        total += number;
    }
    std::cout << "Total: " << total << "\n";
    return 0;
}

// Output:
//   Total: 15
