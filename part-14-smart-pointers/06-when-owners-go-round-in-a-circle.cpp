// Part 14: Smart Pointers
// When owners go round in a circle
// WARNING: this program leaks memory on purpose, to show why std::weak_ptr exists.

#include <iostream>
#include <memory>
#include <string>

struct Person {
    std::string name{};
    std::shared_ptr<Person> partner{};

    ~Person() {
        std::cout << name << " cleaned up\n";
    }
};

int main() {
    const auto ada{std::make_shared<Person>()};
    ada->name = "Ada";
    const auto bob{std::make_shared<Person>()};
    bob->name = "Bob";

    ada->partner = bob;
    bob->partner = ada;
    std::cout << "main ends\n";
    return 0;
}

// Output:
//   main ends
