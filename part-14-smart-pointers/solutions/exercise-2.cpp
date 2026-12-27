// Part 14: Smart Pointers
// Exercise 2, solution

#include <iostream>
#include <memory>
#include <string>
#include <utility>

struct Car {
    std::string plate{};
};

class Garage {
public:
    bool park(std::unique_ptr<Car> car) {
        if (car_ != nullptr) {
            return false;
        }
        car_ = std::move(car);
        return true;
    }

    // Returns an empty pointer if there's no car.
    std::unique_ptr<Car> leave() {
        return std::move(car_);
    }

private:
    std::unique_ptr<Car> car_{};
};

int main() {
    Garage garage{};
    garage.park(std::make_unique<Car>(Car{"SK1 2YE"}));

    if (!garage.park(std::make_unique<Car>(Car{"ED1 1NB"}))) {
        std::cout << "Full\n";
    }

    const auto car{garage.leave()};
    std::cout << "Out comes " << car->plate << "\n";

    if (garage.leave() == nullptr) {
        std::cout << "Empty\n";
    }
    return 0;
}

// Output:
//   Full
//   Out comes SK1 2YE
//   Empty
