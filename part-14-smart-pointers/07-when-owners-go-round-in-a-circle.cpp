// Part 14: Smart Pointers
// When owners go round in a circle

#include <iostream>
#include <memory>
#include <string>

struct Person {
    std::string name{};
    std::weak_ptr<Person> partner{};

    ~Person() {
        std::cout << name << " cleaned up\n";
    }
};

int main() {
    const auto ada{std::make_shared<Person>()};
    ada->name = "Ada";
    {
        const auto bob{std::make_shared<Person>()};
        bob->name = "Bob";
        ada->partner = bob;
        bob->partner = ada;

        if (const auto partner{ada->partner.lock()}) {
            std::cout << "Ada's partner is " << partner->name << "\n";
        }
    }

    if (ada->partner.expired()) {
        std::cout << "Ada's partner has gone\n";
    }
    return 0;
}

// Output:
//   Ada's partner is Bob
//   Bob cleaned up
//   Ada's partner has gone
//   Ada cleaned up
