// Part 24: Threads and Locks
// Start a thread

#include <iostream>
#include <thread>

int main() {
    int answer{0};
    {
        const std::jthread worker{[&answer]() { answer = 6 * 7; }};
        // main can do something else here
    }  // Waits for the worker to finish

    std::cout << answer << "\n";
    return 0;
}

// Output:
//   42
