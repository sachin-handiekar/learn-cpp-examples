// Part 22: Concepts and Ranges
// Exercise 2, solution

#include <iostream>
#include <string>

template <typename T>
concept Printable = requires(std::ostream& out, const T& value) { out << value; };

void printTwice(const Printable auto& value) {
    std::cout << value << " " << value << "\n";
}

int main() {
    printTwice(7);
    printTwice(std::string{"tick"});
    return 0;
}

// Output:
//   7 7
//   tick tick
