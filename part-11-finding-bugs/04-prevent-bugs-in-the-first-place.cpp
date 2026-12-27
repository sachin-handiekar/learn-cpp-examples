// Part 11: Finding Bugs
// Prevent bugs in the first place

#include <cassert>
#include <iostream>

bool isLeapYear(int year) {
    if (year % 400 == 0) {
        return true;
    }
    if (year % 100 == 0) {
        return false;
    }
    return year % 4 == 0;
}

int main() {
    assert(isLeapYear(2024));
    assert(!isLeapYear(2023));
    assert(!isLeapYear(1900));
    assert(isLeapYear(2000));
    std::cout << "All tests passed\n";
    return 0;
}

// Output:
//   All tests passed
