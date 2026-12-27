// Part 17: Inheritance and Polymorphism
// Build one type on another

#include <iostream>
#include <string>

class Person {
public:
    explicit Person(const std::string& name) : name_{name} {}

    const std::string& name() const {
        return name_;
    }

private:
    std::string name_;
};

class Student : public Person {
public:
    Student(const std::string& name, const std::string& course)
        : Person{name}, course_{course} {}

    const std::string& course() const {
        return course_;
    }

private:
    std::string course_;
};

int main() {
    const Student student{"Ada", "Mathematics"};
    std::cout << student.name() << " studies " << student.course() << "\n";
    return 0;
}

// Output:
//   Ada studies Mathematics
