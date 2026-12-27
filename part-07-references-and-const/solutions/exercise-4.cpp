// Part 7: References and const
// Exercise 4, solution

#include <iostream>
#include <string>
#include <vector>

int main() {
    std::vector<std::string> queue{"Ada", "Grace"};
    queue.push_back("Alan");
    queue.push_back("Linus");
    std::cout << "Next: " << queue[0] << "\n";
    return 0;
}

// Output:
//   Next: Ada
