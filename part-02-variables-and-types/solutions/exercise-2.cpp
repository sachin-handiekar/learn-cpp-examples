// Part 2: Variables and Types
// Exercise 2, solution

#include <iostream>
#include <string>

int main() {
    std::cout << "Your full name: ";
    std::string fullName{};
    std::getline(std::cin, fullName);

    std::cout << "Good to meet you, " << fullName << "!\n";
    return 0;
}
