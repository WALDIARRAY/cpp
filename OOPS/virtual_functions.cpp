// A virtual function is a member function of a parent class that can be overridden in a child class and supports runtime polymorphism


#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() {  // Virtual function
        cout << "Animal sound" << endl;
    }
};

class Dog : public Animal {
public:
    void sound() override {  // Overrides parent function
        cout << "Dog barks" << endl;
    }
};

int main() {
    Animal* ptr;  // Parent class pointer
    Dog d;

    ptr = &d;     // Pointer stores Dog object's address

    ptr->sound(); // Calls Dog's function

    return 0;
}
    