// Part 12: Classes
// Exercise 2, solution

#include <iostream>

class Average {
public:
    void add(double number) {
        total_ += number;
        ++count_;
    }

    // Returns 0 if nothing has been added yet.
    double value() const {
        if (count_ == 0) {
            return 0;
        }
        return total_ / count_;
    }

private:
    double total_{0};
    int count_{0};
};

int main() {
    Average rainfall{};
    rainfall.add(4);
    rainfall.add(7);
    rainfall.add(1);
    std::cout << rainfall.value() << "\n";
    return 0;
}

// Output:
//   4
