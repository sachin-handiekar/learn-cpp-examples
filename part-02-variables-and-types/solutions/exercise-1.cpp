// Part 2: Variables and Types
// Exercise 1, solution

#include <iostream>

int main() {
    std::cout << "Width: ";
    double width{};
    std::cin >> width;

    std::cout << "Height: ";
    double height{};
    std::cin >> height;

    std::cout << "Area: " << width * height << "\n";
    return 0;
}
