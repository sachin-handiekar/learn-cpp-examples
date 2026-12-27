// Part 17: Inheritance and Polymorphism
// Put it together: a smoke alarm

#include <iostream>
#include <memory>
#include <string>
#include <utility>
#include <vector>

class Notifier {
public:
    virtual ~Notifier() = default;
    virtual void send(const std::string& message) const = 0;
};

class TextNotifier : public Notifier {
public:
    explicit TextNotifier(const std::string& number) : number_{number} {}

    void send(const std::string& message) const override {
        std::cout << "Text to " << number_ << ": " << message << "\n";
    }

private:
    std::string number_;
};

class SirenNotifier : public Notifier {
public:
    void send(const std::string&) const override {
        std::cout << "WEEE-OOO\n";
    }
};

class SmokeAlarm {
public:
    explicit SmokeAlarm(int limit) : limit_{limit} {}

    void addNotifier(std::unique_ptr<Notifier> notifier) {
        notifiers_.push_back(std::move(notifier));
    }

    void check(int smokeLevel) const {
        if (smokeLevel <= limit_) {
            return;
        }
        for (const auto& notifier : notifiers_) {
            notifier->send("Smoke level " + std::to_string(smokeLevel));
        }
    }

private:
    int limit_;
    std::vector<std::unique_ptr<Notifier>> notifiers_{};
};

int main() {
    SmokeAlarm alarm{50};
    alarm.addNotifier(std::make_unique<SirenNotifier>());
    alarm.addNotifier(std::make_unique<TextNotifier>("01632 960001"));

    alarm.check(20);
    alarm.check(75);
    return 0;
}

// Output:
//   WEEE-OOO
//   Text to 01632 960001: Smoke level 75
