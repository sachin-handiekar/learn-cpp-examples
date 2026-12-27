// Part 24: Threads and Locks
// Ask a thread to stop

#include <chrono>
#include <iostream>
#include <stop_token>
#include <thread>

int main() {
    {
        const std::jthread clock{[](std::stop_token stop) {
            while (!stop.stop_requested()) {
                std::this_thread::sleep_for(std::chrono::milliseconds{5});
            }
            std::cout << "Clock stopped\n";
        }};
        std::this_thread::sleep_for(std::chrono::milliseconds{20});
    }  // Asks the thread to stop, then waits for it
    std::cout << "Goodbye\n";
    return 0;
}

// Output:
//   Clock stopped
//   Goodbye
