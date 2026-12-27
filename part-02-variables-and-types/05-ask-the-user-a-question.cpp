// Part 2: Variables and Types
// Ask the user a question

#include <iostream>
#include <string>

int main() {
    std::cout << "What is your name? ";
    std::string name{};
    std::cin >> name;

    std::cout << "How old are you? ";
    int age{};
    std::cin >> age;

    std::cout << "Hello, " << name << "! Next year you'll be " << age + 1 << ".\n";
    return 0;
}

// Example run, including what you type:
//   What is your name? Ada
//   How old are you? 36
//   Hello, Ada! Next year you'll be 37.
