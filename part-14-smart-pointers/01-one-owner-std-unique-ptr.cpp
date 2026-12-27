// Part 14: Smart Pointers
// One owner: std::unique_ptr

#include <iostream>
#include <memory>
#include <string>

class Robot {
public:
    explicit Robot(const std::string& name) : name_{name} {
        std::cout << name_ << " starts\n";
    }

    ~Robot() {
        std::cout << name_ << " stops\n";
    }

    void greet() const {
        std::cout << "I am " << name_ << "\n";
    }

private:
    std::string name_;
};

int main() {
    const auto robot{std::make_unique<Robot>("Marvin")};
    robot->greet();
    return 0;
}

// Output:
//   Marvin starts
//   I am Marvin
//   Marvin stops
