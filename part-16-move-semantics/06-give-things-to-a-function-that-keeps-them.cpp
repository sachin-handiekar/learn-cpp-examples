// Part 16: Move Semantics
// Give things to a function that keeps them

#include <iostream>
#include <string>
#include <utility>

class Player {
public:
    explicit Player(std::string name) : name_{std::move(name)} {}

    const std::string& name() const {
        return name_;
    }

private:
    std::string name_;
};

int main() {
    const std::string kept{"Ada"};
    const Player first{kept};       // One copy, because we keep ours
    const Player second{"Grace"};  // No extra copy

    std::cout << first.name() << " and " << second.name() << "\n";
    return 0;
}

// Output:
//   Ada and Grace
