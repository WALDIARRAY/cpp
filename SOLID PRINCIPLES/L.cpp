// L – Liskov Substitution Principle (LSP)
// A child class should be able to replace its parent class without breaking the program's expected behavior


#include <iostream>
using namespace std;

class Bird {
public:
    virtual void eat() {
        cout << "Bird eats" << endl;
    }
    virtual ~Bird() = default;
};

class Sparrow : public Bird {
public:
    void eat() override {
        cout << "Sparrow eats grains";
    }
};

int main() {
    Bird* b = new Sparrow();

    b->eat(); // Works through parent pointer

    delete b;
    return 0;
}

//Sparrow can replace Bird here while preserving the expected eating behavior.