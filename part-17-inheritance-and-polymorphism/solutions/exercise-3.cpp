// Part 17: Inheritance and Polymorphism
// Exercise 3, solution

#include <cassert>
#include <iostream>
#include <string>

class Notifier {
public:
    virtual ~Notifier() = default;
    virtual void send(const std::string& message) const = 0;
};

class CountingNotifier : public Notifier {
public:
    explicit CountingNotifier(int& count) : count_{count} {}

    void send(const std::string&) const override {
        ++count_;
    }

private:
    int& count_;
};

int main() {
    int count{0};
    const CountingNotifier notifier{count};
    notifier.send("one");
    notifier.send("two");
    assert(count == 2);
    std::cout << "Counted " << count << "\n";
    return 0;
}

// Output:
//   Counted 2
