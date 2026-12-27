// Part 6: Strings and Vectors
// How a vector grows

#include <iostream>
#include <vector>

int main() {
    std::vector<int> numbers{};

    for (int i{1}; i <= 10; ++i) {
        const std::size_t before{numbers.capacity()};
        numbers.push_back(i);
        if (numbers.capacity() != before) {
            std::cout << "size " << numbers.size() << ", capacity " << numbers.capacity() << "\n";
        }
    }
    return 0;
}

// Output:
//   size 1, capacity 1
//   size 2, capacity 2
//   size 3, capacity 4
//   size 5, capacity 8
//   size 9, capacity 16
