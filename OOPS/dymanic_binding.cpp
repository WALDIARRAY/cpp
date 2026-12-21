//Dynamic binding means deciding which function to execute at runtime instead of compilation
//It is achieved using virtual functions


#include <iostream>
using namespace std;

class Animal {
public:
    virtual void eat() {
        cout << "Animal is eating" << endl;
    }
};

class Cat : public Animal {
public:
    void eat() override {
        cout << "Cat is drinking milk" << endl;
    }
};

int main() {
    Animal* a;

    Cat c;
    a = &c;

    a->eat(); // Decided at runtime

    return 0;
}


// - Static Binding: Function call is decided during compilation
// - Dynamic Binding: Function call is decided during execution