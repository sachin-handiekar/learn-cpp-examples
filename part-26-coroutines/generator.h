#pragma once

#include <coroutine>
#include <utility>

template <typename T>
class Generator {
public:
    struct promise_type {
        T value{};

        // Creates the object that the caller gets.
        Generator get_return_object() {
            return Generator{std::coroutine_handle<promise_type>::from_promise(*this)};
        }

        // Pause before the first line, and again after the last.
        std::suspend_always initial_suspend() { return {}; }
        std::suspend_always final_suspend() noexcept { return {}; }

        // co_yield x: keep x, then pause.
        std::suspend_always yield_value(T next) {
            value = std::move(next);
            return {};
        }

        void return_void() {}

        // An exception inside the coroutine goes to whoever called next().
        void unhandled_exception() { throw; }
    };

    explicit Generator(std::coroutine_handle<promise_type> handle) : handle_{handle} {}

    ~Generator() {
        if (handle_) {
            handle_.destroy();
        }
    }

    Generator(Generator&& other) noexcept : handle_{std::exchange(other.handle_, nullptr)} {}
    Generator& operator=(Generator&&) = delete;
    Generator(const Generator&) = delete;
    Generator& operator=(const Generator&) = delete;

    // Runs to the next co_yield. Returns false when there are no more values.
    bool next() {
        if (!handle_ || handle_.done()) {
            return false;
        }
        handle_.resume();
        return !handle_.done();
    }

    const T& value() const {
        return handle_.promise().value;
    }

private:
    std::coroutine_handle<promise_type> handle_;
};
