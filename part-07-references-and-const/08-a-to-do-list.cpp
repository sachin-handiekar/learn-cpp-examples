// Part 7: References and const
// Put it together: a to-do list

#include <iostream>
#include <string>
#include <vector>

void addTask(std::vector<std::string>& tasks, const std::string& task) {
    tasks.push_back(task);
}

void markDone(std::vector<std::string>& tasks, const std::string& wanted) {
    for (auto& task : tasks) {
        if (task == wanted) {
            task += " (done)";
        }
    }
}

void printTasks(const std::vector<std::string>& tasks) {
    for (const auto& task : tasks) {
        std::cout << "- " << task << "\n";
    }
}

int main() {
    std::vector<std::string> tasks{};
    addTask(tasks, "Learn references");
    addTask(tasks, "Buy milk");
    markDone(tasks, "Learn references");
    printTasks(tasks);
    return 0;
}

// Output:
//   - Learn references (done)
//   - Buy milk
