// Part 20: Lambdas and Algorithms
// Keep a function for later: std::function

#include <functional>
#include <iostream>
#include <map>
#include <string>

int main() {
    const std::map<std::string, std::function<double(double, double)>> operations{
        {"add", [](double a, double b) { return a + b; }},
        {"multiply", [](double a, double b) { return a * b; }},
        {"average", [](double a, double b) { return (a + b) / 2; }},
    };

    for (const auto& [name, operation] : operations) {
        std::cout << name << ": " << operation(6, 3) << "\n";
    }
    return 0;
}

// Output:
//   add: 9
//   average: 4.5
//   multiply: 18
