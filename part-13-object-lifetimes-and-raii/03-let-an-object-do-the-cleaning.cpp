// Part 13: Object Lifetimes and RAII
// Let an object do the cleaning

#include <iostream>

class Numbers {
public:
    explicit Numbers(int count) : data_{new int[count]{}} {
        std::cout << "Got memory\n";
    }

    ~Numbers() {
        delete[] data_;
        std::cout << "Gave it back\n";
    }

    // Copying would cause trouble. Part 15 explains why.
    Numbers(const Numbers&) = delete;
    Numbers& operator=(const Numbers&) = delete;

private:
    int* data_;
};

bool report(int count) {
    const Numbers numbers{count};
    if (count > 100) {
        std::cout << "Too many\n";
        return false;
    }
    std::cout << "Reporting " << count << " numbers\n";
    return true;
}

int main() {
    report(10);
    report(5000);
    return 0;
}

// Output:
//   Got memory
//   Reporting 10 numbers
//   Gave it back
//   Got memory
//   Too many
//   Gave it back
