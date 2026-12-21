//A pure virtual function is a virtual function that has no required implementation in the base class and must be overridden by concrete derived classes


#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() = 0; // Pure virtual function
};

class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog barks";
    }
};

int main() {
    Dog d;
    d.sound();

    return 0;
}
