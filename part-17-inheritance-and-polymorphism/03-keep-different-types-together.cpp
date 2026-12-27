// Part 17: Inheritance and Polymorphism
// Keep different types together

#include <iostream>
#include <memory>
#include <string>
#include <vector>

class Notifier {
public:
    virtual ~Notifier() = default;
    virtual void send(const std::string& message) const = 0;
};

class EmailNotifier : public Notifier {
public:
    explicit EmailNotifier(const std::string& address) : address_{address} {}

    void send(const std::string& message) const override {
        std::cout << "To " << address_ << ": " << message << "\n";
    }

private:
    std::string address_;
};

class ScreenNotifier : public Notifier {
public:
    void send(const std::string& message) const override {
        std::cout << "*** " << message << " ***\n";
    }
};

int main() {
    std::vector<std::unique_ptr<Notifier>> notifiers{};
    notifiers.push_back(std::make_unique<EmailNotifier>("ada@example.com"));
    notifiers.push_back(std::make_unique<ScreenNotifier>());

    for (const auto& notifier : notifiers) {
        notifier->send("Backup finished");
    }
    return 0;
}

// Output:
//   To ada@example.com: Backup finished
//   *** Backup finished ***
