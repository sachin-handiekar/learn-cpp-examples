// Part 13: Object Lifetimes and RAII
// Objects inside objects

#include <iostream>
#include <string>

class Part {
public:
    explicit Part(const std::string& name) : name_{name} {
        std::cout << name_ << " on\n";
    }

    ~Part() {
        std::cout << name_ << " off\n";
    }

private:
    std::string name_;
};

struct Computer {
    Part power{"Power"};
    Part screen{"Screen"};
};

int main() {
    const Computer computer{};
    std::cout << "Working\n";
    return 0;
}

// Output:
//   Power on
//   Screen on
//   Working
//   Screen off
//   Power off
