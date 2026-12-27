// Part 15: Copying and Operators
// Exercise 1, solution

#include <iostream>

struct Point {
    int x{0};
    int y{0};

    bool operator==(const Point&) const = default;
};

Point operator+(const Point& a, const Point& b) {
    return Point{a.x + b.x, a.y + b.y};
}

std::ostream& operator<<(std::ostream& out, const Point& point) {
    return out << "(" << point.x << ", " << point.y << ")";
}

int main() {
    const Point sum{Point{1, 2} + Point{3, 4}};
    std::cout << sum << "\n";
    if (sum == Point{4, 6}) {
        std::cout << "Correct\n";
    }
    return 0;
}

// Output:
//   (4, 6)
//   Correct
