// Part 21: Templates
// Templates or virtual functions?

#include <iostream>
#include <string>

struct TextNotifier {
    void send(const std::string& message) const {
        std::cout << "[text] " << message << "\n";
    }
};

struct SirenNotifier {
    void send(const std::string&) const {
        std::cout << "WEEE-OOO\n";
    }
};

template <typename Notifier>
void raiseAlarm(const Notifier& notifier) {
    notifier.send("The oven is on");
}

int main() {
    raiseAlarm(TextNotifier{});
    raiseAlarm(SirenNotifier{});
    return 0;
}

// Output:
//   [text] The oven is on
//   WEEE-OOO
