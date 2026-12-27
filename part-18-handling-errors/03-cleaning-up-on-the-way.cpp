// Part 18: Handling Errors
// Cleaning up on the way

#include <iostream>
#include <stdexcept>
#include <string>

class Door {
public:
    explicit Door(const std::string& name) : name_{name} {
        std::cout << name_ << " opens\n";
    }

    ~Door() {
        std::cout << name_ << " closes\n";
    }

    Door(const Door&) = delete;
    Door& operator=(const Door&) = delete;

private:
    std::string name_;
};

void enterVault() {
    const Door vault{"Vault"};
    throw std::runtime_error{"alarm!"};
}

void enterBank() {
    const Door front{"Front door"};
    enterVault();
}

int main() {
    try {
        enterBank();
    } catch (const std::exception& error) {
        std::cout << "Caught: " << error.what() << "\n";
    }
    return 0;
}

// Output:
//   Front door opens
//   Vault opens
//   Vault closes
//   Front door closes
//   Caught: alarm!
