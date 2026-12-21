//Inheritance means creating a new/child class using the properties and functions of an existing/parent class
//use for code reusibility we dont have to write same stuff again and again we can just inherit from parent class


#include <iostream>
using namespace std;

// Parent class 
class Animal {
public:
    void eat() {
        cout << "Animal is eating" << endl;
    }
};

// Child class
class Dog : public Animal {
public:
    void bark() {
        cout << "Dog is barking" << endl;
    }
};

int main() {
    Dog d1;

    d1.eat();   // Inherited from Animal
    d1.bark();  // Dog's own function

    return 0;
}



/*           MODE OF INHERITANCE

        INHERITANCE ACCESS SPECIFIERS

    Base Class        Derived Class
                      Private Mode    Protected Mode    Public Mode

    Private           Not Inherited   Not Inherited     Not Inherited

    Protected         Private         Protected         Protected

    Public            Private         Protected         Public
*/







