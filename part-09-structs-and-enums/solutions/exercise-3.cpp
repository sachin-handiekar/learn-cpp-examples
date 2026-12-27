// Part 9: Structs and Enums
// Exercise 3, solution

#include <iostream>

int main() {
    std::cout << "Sum: ";
    double left{};
    char operation{};
    double right{};
    std::cin >> left >> operation >> right;

    switch (operation) {
        case '+':
            std::cout << left + right << "\n";
            break;
        case '-':
            std::cout << left - right << "\n";
            break;
        case '*':
            std::cout << left * right << "\n";
            break;
        case '/':
            if (right == 0) {
                std::cout << "Can't divide by zero\n";
            } else {
                std::cout << left / right << "\n";
            }
            break;
        default:
            std::cout << "I don't know that operator\n";
            break;
    }
    return 0;
}

// Example run, including what you type:
//   Sum: 7 / 2
//   3.5
