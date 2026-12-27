// Part 25: Atomics and the Memory Model
// Tell another thread that data is ready

#include <atomic>
#include <iostream>
#include <string>
#include <thread>

int main() {
    std::string message{};  // Not atomic
    std::atomic<bool> ready{false};
    {
        const std::jthread reader{[&]() {
            ready.wait(false);  // Sleeps while the value is false
            std::cout << message << "\n";
        }};

        message = "The kettle has boiled";
        ready = true;
        ready.notify_one();
    }
    return 0;
}

// Output:
//   The kettle has boiled
