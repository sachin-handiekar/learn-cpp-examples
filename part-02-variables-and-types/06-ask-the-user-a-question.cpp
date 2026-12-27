// Part 2: Variables and Types
// Ask the user a question

#include <iostream>
#include <string>

int main() {
    std::cout << "What is your full name? ";
    std::string fullName{};
    std::getline(std::cin, fullName);

    std::cout << "Hello, " << fullName << "!\n";
    return 0;
}
