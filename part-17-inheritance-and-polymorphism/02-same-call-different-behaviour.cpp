// Part 17: Inheritance and Polymorphism
// Same call, different behaviour

#include <iostream>
#include <string>

class Notifier {
public:
    virtual ~Notifier() = default;

    virtual void send(const std::string& message) const {
        std::cout << message << "\n";
    }
};

class EmailNotifier : public Notifier {
public:
    void send(const std::string& message) const override {
        std::cout << "[email] " << message << "\n";
    }
};

class TextNotifier : public Notifier {
public:
    void send(const std::string& message) const override {
        std::cout << "[text] " << message << "\n";
    }
};

void raiseAlarm(const Notifier& notifier) {
    notifier.send("The oven is on");
}

int main() {
    raiseAlarm(EmailNotifier{});
    raiseAlarm(TextNotifier{});
    return 0;
}

// Output:
//   [email] The oven is on
//   [text] The oven is on
