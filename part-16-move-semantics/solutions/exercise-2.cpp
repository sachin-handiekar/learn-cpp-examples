// Part 16: Move Semantics
// Exercise 2, solution

#include <iostream>
#include <vector>

class Tracer {
public:
    Tracer() = default;

    Tracer(const Tracer&) {
        std::cout << "copy\n";
    }

    Tracer(Tracer&&) noexcept {
        std::cout << "move\n";
    }
};

int main() {
    std::vector<Tracer> tracers(2);  // Two elements, and no room to spare
    std::cout << "Growing:\n";
    tracers.reserve(10);
    return 0;
}

// Output:
//   Growing:
//   move
//   move
