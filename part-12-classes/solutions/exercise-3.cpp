// Part 12: Classes
// Exercise 3, solution

#include <iostream>

class Lamp {
public:
    bool setBrightness(int value) {
        if (value < 0 || value > 100) {
            return false;
        }
        brightness_ = value;
        return true;
    }

    int brightness() const {
        return brightness_;
    }

private:
    int brightness_{0};
};

int main() {
    Lamp lamp{};
    lamp.setBrightness(40);
    lamp.setBrightness(900);
    std::cout << lamp.brightness() << "\n";
    return 0;
}

// Output:
//   40
