// Part 20: Lambdas and Algorithms
// Exercise 3, solution

#include <iostream>

auto makeCounter() {
    int count{0};
    return [count]() mutable {
        ++count;
        return count;
    };
}

int main() {
    auto first{makeCounter()};
    auto second{makeCounter()};
    first();
    first();
    std::cout << first() << "\n";
    std::cout << second() << "\n";
    return 0;
}

// Output:
//   3
//   1
