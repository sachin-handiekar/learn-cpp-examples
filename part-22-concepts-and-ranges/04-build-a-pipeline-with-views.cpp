// Part 22: Concepts and Ranges
// Build a pipeline with views

#include <iostream>
#include <ranges>
#include <string>
#include <vector>

struct Student {
    std::string name{};
    int mark{0};
};

int main() {
    const std::vector<Student> students{{"Ada", 91}, {"Bob", 38}, {"Cleo", 77}, {"Dev", 64}};

    auto firstPasses{students
                     | std::views::filter([](const Student& s) { return s.mark >= 50; })
                     | std::views::transform([](const Student& s) { return s.name; })
                     | std::views::take(2)};

    for (const auto& name : firstPasses) {
        std::cout << name << "\n";
    }
    return 0;
}

// Output:
//   Ada
//   Cleo
