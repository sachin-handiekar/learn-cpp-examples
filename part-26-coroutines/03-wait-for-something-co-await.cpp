// Part 26: Coroutines
// Wait for something: co_await

#include <coroutine>
#include <deque>
#include <exception>
#include <iostream>
#include <string>

std::deque<std::coroutine_handle<>> waiting{};

struct Task {
    struct promise_type {
        Task get_return_object() { return {}; }
        std::suspend_never initial_suspend() { return {}; }
        std::suspend_never final_suspend() noexcept { return {}; }
        void return_void() {}
        void unhandled_exception() { std::terminate(); }
    };
};

struct NextTurn {
    bool await_ready() const { return false; }
    void await_suspend(std::coroutine_handle<> handle) const { waiting.push_back(handle); }
    void await_resume() const {}
};

Task cook(std::string dish, int steps) {
    for (int step{1}; step <= steps; ++step) {
        std::cout << dish << ": step " << step << "\n";
        co_await NextTurn{};
    }
    std::cout << dish << ": done\n";
}

int main() {
    cook("Soup", 3);
    cook("Toast", 1);

    while (!waiting.empty()) {
        const auto next{waiting.front()};
        waiting.pop_front();
        next.resume();
    }
    return 0;
}

// Output:
//   Soup: step 1
//   Toast: step 1
//   Soup: step 2
//   Toast: done
//   Soup: step 3
//   Soup: done
