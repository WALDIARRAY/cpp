/*

Polymorphism means "one name, many forms."

In simple words, the same function name can perform different actions depending on the object.

Example in real life:
- A person speaks English
- A person speaks Hindi
- A person speaks Tamil  

*/

/*

It has two types:

1)Compile-time polymorphism – Function overloading, operator overloading
2)Runtime polymorphism – Function overriding using virtual functions

*/

/*
Compile time polymorphism = Compile-time polymorphism is a type of polymorphism in which the compiler decides which function to execute during compilation

It is also called:
- Static Polymorphism
- Early Binding

It is commonly achieved through:
1. Function Overloading
2. Operator Overloading

*/
#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    int add(int a, int b, int c) {
        return a + b + c;
    }
};

//here we have given two task to single function add()
int main() {
    Calculator c1;

    cout << c1.add(2, 3) << endl;
    cout << c1.add(2, 3, 4) << endl;

    return 0;
}


/*Runtime polymorphism = Runtime polymorphism is a type of polymorphism in which the function to be executed is decided during program execution

It is also called:
- Dynamic Polymorphism
- Late Binding

It is commonly achieved through:
1. Function Overriding
2. Virtual Functions

*/


#include <iostream>
using namespace std;
// Parent class
class Animal {
public:
    // virtual allows runtime polymorphism
    virtual void sound() {
        cout << "Animal makes a sound" << endl;
    }
};

// Child class Dog inherits Animal
class Dog : public Animal {
public:
    // Overriding the parent's sound() function
    void sound() override {
        cout << "Dog barks" << endl;
    }
};

// Child class Cat inherits Animal
class Cat : public Animal {
public:
    // Overriding the parent's sound() function
    void sound() override {
        cout << "Cat meows" << endl;
    }
};

int main() {

    // Parent class pointer
    Animal* point;

    // Creating objects of child classes
    Dog d;
    Cat c;

    // Pointer points to Dog object
    point = &d;

    // Calls Dog's sound() function
    point->sound();  // Output: Dog barks

    // Pointer now points to Cat object
    point= &c;

    // Calls Cat's sound() function
    point->sound();  // Output: Cat meows

    return 0;
}   