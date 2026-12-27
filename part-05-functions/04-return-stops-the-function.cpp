// Part 5: Functions
// Return stops the function

#include <iostream>
#include <string>

std::string gradeFor(int score) {
    if (score >= 80) {
        return "Distinction";
    }
    if (score >= 60) {
        return "Merit";
    }
    if (score >= 40) {
        return "Pass";
    }
    return "Try again";
}

int main() {
    std::cout << gradeFor(72) << "\n";
    std::cout << gradeFor(15) << "\n";
    return 0;
}

// Output:
//   Merit
//   Try again
