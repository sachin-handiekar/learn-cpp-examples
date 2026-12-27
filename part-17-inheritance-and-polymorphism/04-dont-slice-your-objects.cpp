// Part 17: Inheritance and Polymorphism
// Don't slice your objects

#include <iostream>

class Animal {
public:
    virtual ~Animal() = default;
    virtual void speak() const {
        std::cout << "...\n";
    }
};

class Dog : public Animal {
public:
    void speak() const override {
        std::cout << "Woof\n";
    }
};

void byReference(const Animal& animal) {
    animal.speak();
}

void byValue(Animal animal) {
    animal.speak();
}

int main() {
    const Dog dog{};
    byReference(dog);
    byValue(dog);
    return 0;
}

// Output:
//   Woof
//   ...
