// Part 19: Standard Containers
// In at one end, out at the other: std::deque

#include <deque>
#include <iostream>
#include <string>

int main() {
    std::deque<std::string> queue{"Ada", "Grace"};
    queue.push_back("Alan");      // Joins at the back
    queue.push_front("Doctor");   // Goes straight to the front

    while (!queue.empty()) {
        std::cout << queue.front() << "\n";
        queue.pop_front();
    }
    return 0;
}

// Output:
//   Doctor
//   Ada
//   Grace
//   Alan
