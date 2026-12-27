// Part 20: Lambdas and Algorithms
// Captures: use variables from outside

#include <iostream>

int main() {
    int price{100};
    const auto byCopy{[price]() { return price; }};
    const auto byReference{[&price]() { return price; }};

    price = 250;
    std::cout << byCopy() << " " << byReference() << "\n";
    return 0;
}

// Output:
//   100 250
