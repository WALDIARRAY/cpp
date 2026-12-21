//Hiding all unncessary details and showing only the important parts
//also we can access modifiers they are one of the way of implementing abstraction

//public = unneccasry detail the thing which we want to hide
//public = shwoing the important parts
//protected = which we want to keep private but also wants to inherit



/* 

An abstract class is a class that cannot be used to create objects directly
It is mainly used as a blueprint for other classes
A class becomes abstract when it contains at least one pure virtual functionx

*/


 /*
Pure virtual functions = A virtual function with = 0 at the end is called a pure virtual
virtual void sound() = 0;
 */


 #include <iostream>
using namespace std;

// Abstract class
class Animal {
public:
    // Pure virtual function
    virtual void sound() = 0;
};

// Child class
class Dog : public Animal {
public:
    // Implementing the pure virtual function
    void sound() override {
        cout << "Dog barks" << endl;
    }
};

class Cat : public Animal {
public:
    void sound() override {
        cout << "Cat meows" << endl;
    }
};

int main() {

    // Animal a;  // ERROR: Cannot create abstract class object

    Dog d;
    Cat c;

    d.sound();
    c.sound();

    return 0;
}