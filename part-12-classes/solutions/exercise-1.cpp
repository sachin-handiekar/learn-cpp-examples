// Part 12: Classes
// Exercise 1, solution

#include <iostream>

class Thermostat {
public:
    bool setTarget(int celsius) {
        if (celsius < 5 || celsius > 30) {
            return false;
        }
        target_ = celsius;
        return true;
    }

    int target() const {
        return target_;
    }

private:
    int target_{20};
};

int main() {
    Thermostat hall{};
    if (!hall.setTarget(100)) {
        std::cout << "Too hot!\n";
    }
    if (hall.setTarget(18)) {
        std::cout << "Set to " << hall.target() << "\n";
    }
    return 0;
}

// Output:
//   Too hot!
//   Set to 18
