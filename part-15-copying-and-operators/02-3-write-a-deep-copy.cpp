// Part 15: Copying and Operators
// 3. Write a deep copy

#include <cstddef>
#include <iostream>
#include <utility>

class Numbers {
public:
    explicit Numbers(std::size_t count) : count_{count}, data_{new int[count]{}} {}

    ~Numbers() {
        delete[] data_;
    }

    Numbers(const Numbers& other) : count_{other.count_}, data_{new int[other.count_]{}} {
        for (std::size_t i{0}; i < count_; ++i) {
            data_[i] = other.data_[i];
        }
    }

    Numbers& operator=(const Numbers& other) {
        Numbers copy{other};            // Make a copy first
        std::swap(count_, copy.count_);  // Then trade contents with it
        std::swap(data_, copy.data_);
        return *this;
    }                                   // copy ends, taking our old memory with it

    void set(std::size_t index, int value) {
        data_[index] = value;
    }

    int get(std::size_t index) const {
        return data_[index];
    }

private:
    std::size_t count_;
    int* data_;
};

int main() {
    Numbers a{3};
    a.set(0, 7);

    Numbers b{a};
    b.set(0, 100);
    std::cout << a.get(0) << " " << b.get(0) << "\n";

    b = a;
    std::cout << a.get(0) << " " << b.get(0) << "\n";
    return 0;
}

// Output:
//   7 100
//   7 7
