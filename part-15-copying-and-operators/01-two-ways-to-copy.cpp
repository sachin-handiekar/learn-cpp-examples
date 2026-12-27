// Part 15: Copying and Operators
// Two ways to copy

#include <iostream>

class Tracer {
public:
    Tracer() = default;

    Tracer(const Tracer&) {
        std::cout << "copy constructor\n";
    }

    Tracer& operator=(const Tracer&) {
        std::cout << "copy assignment\n";
        return *this;
    }
};

void take(Tracer) {}

int main() {
    Tracer a{};
    Tracer b{a};  // A new object, made from an old one
    b = a;        // An existing object, given a new value
    take(a);      // A parameter passed by value is a new object
    return 0;
}

// Output:
//   copy constructor
//   copy assignment
//   copy constructor
