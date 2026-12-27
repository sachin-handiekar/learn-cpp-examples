// Part 6: Strings and Vectors
// Numbers and text

#include <iostream>
#include <string>

int main() {
    const int number{std::stoi("42")};
    const std::string text{std::to_string(number + 1)};

    std::cout << number + 1 << "\n";
    std::cout << "Characters in " << text << ": " << text.size() << "\n";
    return 0;
}

// Output:
//   43
//   Characters in 43: 2
