// Part 12: Classes
// Functions that belong to a type

#include <iostream>

struct Rectangle {
    double width{0};
    double height{0};

    double area() const {
        return width * height;
    }

    void scale(double factor) {
        width *= factor;
        height *= factor;
    }
};

int main() {
    Rectangle garden{.width = 4, .height = 2.5};
    std::cout << "Area: " << garden.area() << "\n";

    garden.scale(2);
    std::cout << "Bigger: " << garden.area() << "\n";
    return 0;
}

// Output:
//   Area: 10
//   Bigger: 40
