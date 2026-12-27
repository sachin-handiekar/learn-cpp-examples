// Part 17: Inheritance and Polymorphism
// Exercise 1, solution

#include <iostream>
#include <memory>
#include <vector>

class Shape {
public:
    virtual ~Shape() = default;
    virtual double area() const = 0;
};

class Rectangle : public Shape {
public:
    Rectangle(double width, double height) : width_{width}, height_{height} {}

    double area() const override {
        return width_ * height_;
    }

private:
    double width_;
    double height_;
};

class Circle : public Shape {
public:
    explicit Circle(double radius) : radius_{radius} {}

    double area() const override {
        return 3.14159 * radius_ * radius_;
    }

private:
    double radius_;
};

int main() {
    std::vector<std::unique_ptr<Shape>> shapes{};
    shapes.push_back(std::make_unique<Rectangle>(4, 5));
    shapes.push_back(std::make_unique<Circle>(10));

    double total{0};
    for (const auto& shape : shapes) {
        total += shape->area();
    }
    std::cout << "Total area: " << total << "\n";
    return 0;
}

// Output:
//   Total area: 334.159
