// Part 24: Threads and Locks
// Wait for something to happen

#include <condition_variable>
#include <iostream>
#include <mutex>
#include <optional>
#include <queue>
#include <string>
#include <thread>
#include <utility>

class JobQueue {
public:
    void add(std::string job) {
        {
            const std::lock_guard lock{mutex_};
            jobs_.push(std::move(job));
        }
        changed_.notify_one();
    }

    // No more jobs will come.
    void close() {
        {
            const std::lock_guard lock{mutex_};
            closed_ = true;
        }
        changed_.notify_all();
    }

    // Waits for a job. Returns nothing when the queue is closed and empty.
    std::optional<std::string> take() {
        std::unique_lock lock{mutex_};
        changed_.wait(lock, [this]() { return !jobs_.empty() || closed_; });
        if (jobs_.empty()) {
            return std::nullopt;
        }
        std::string job{std::move(jobs_.front())};
        jobs_.pop();
        return job;
    }

private:
    std::mutex mutex_{};
    std::condition_variable changed_{};
    std::queue<std::string> jobs_{};
    bool closed_{false};
};

int main() {
    JobQueue queue{};
    {
        const std::jthread worker{[&queue]() {
            while (const auto job{queue.take()}) {
                std::cout << "Printing " << *job << "\n";
            }
        }};

        queue.add("letter");
        queue.add("photo");
        queue.add("report");
        queue.close();
    }
    std::cout << "All done\n";
    return 0;
}

// Output:
//   Printing letter
//   Printing photo
//   Printing report
//   All done
