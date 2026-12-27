// Part 17: Inheritance and Polymorphism
// Exercise 2, solution

#include <iostream>

class Greeter {
public:
    virtual ~Greeter() = default;
    virtual void greet() const { std::cout << "Hello\n"; }
};

class FrenchGreeter : public Greeter {
public:
    void greet() const override { std::cout << "Bonjour\n"; }
};

void welcome(const Greeter& greeter) { greeter.greet(); }

int main() {
    welcome(FrenchGreeter{});
    return 0;
}

// Output:
//   Bonjour
