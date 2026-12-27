// Part 27: Performance
// The price of a virtual call

#include <memory>
#include <random>
#include <vector>

#include "bench.h"

class Shape {
public:
    virtual ~Shape() = default;
    virtual double area() const = 0;
};

class Square : public Shape {
public:
    explicit Square(double side) : side_{side} {}
    double area() const override { return side_ * side_; }

private:
    double side_;
};

class Circle : public Shape {
public:
    explicit Circle(double radius) : radius_{radius} {}
    double area() const override { return 3.14159 * radius_ * radius_; }

private:
    double radius_;
};

template <typename T>
double totalArea(const std::vector<T>& shapes) {
    double total{0};
    for (const T& shape : shapes) {
        total += shape.area();
    }
    return total;
}

int main() {
    std::vector<std::unique_ptr<Shape>> mixed{};
    std::vector<Square> squares{};
    std::vector<Circle> circles{};

    std::mt19937 random{1};
    for (int i{0}; i < 1000000; ++i) {
        const double size{static_cast<double>(i % 10)};
        if (random() % 2 == 0) {
            mixed.push_back(std::make_unique<Square>(size));
            squares.emplace_back(size);
        } else {
            mixed.push_back(std::make_unique<Circle>(size));
            circles.emplace_back(size);
        }
    }

    double total{0};
    report("Virtual, mixed together", [&]() {
        for (const auto& shape : mixed) {
            total += shape->area();
        }
    });
    report("One vector for each type", [&]() { total += totalArea(squares) + totalArea(circles); });

    std::cout << "(total " << total << ")\n";
    return 0;
}

// Example output (yours will differ):
//   Virtual, mixed together: 3.22788 ms
//   One vector for each type: 0.583125 ms
//   (total 1.29943e+09)
