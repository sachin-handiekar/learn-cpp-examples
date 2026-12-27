// Part 3: Working with Numbers
// The division surprise

#include <iostream>

int main() {
    const int totalMinutes{135};
    const int hours{totalMinutes / 60};
    const int minutes{totalMinutes % 60};

    std::cout << hours << "h " << minutes << "m\n";
    return 0;
}

// Output:
//   2h 15m
