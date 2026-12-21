// D – Dependency Inversion Principle (DIP)
// High-level classes should depend on abstractions, not directly on specific implementations



#include <iostream>
using namespace std;

// Abstraction
class Device {
public:
    virtual void start() = 0;
    virtual ~Device() = default;
};

// Concrete implementation
class Computer : public Device {
public:
    void start() override {
        cout << "Computer started";
    }
};

// High-level class depends on abstraction
class User {
public:
    void use(Device& d) {
        d.start();
    }
};

int main() {
    Computer c;
    User u;

    u.use(c);

    return 0;
}

//The User class works with the Device abstraction instead of being directly dependent on Computer