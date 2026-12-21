//A virtual destructor ensures that when a derived object is deleted through a base-class pointer, both the derived and base destructors are called correctly


#include <iostream>
using namespace std;

class Parent {
public:
    virtual ~Parent() { // Virtual destructor
        cout << "Parent destroyed" << endl;
    }
};

class Child : public Parent {
public:
    ~Child() {
        cout << "Child destroyed" << endl;
    }
};

int main() {
    Parent* p = new Child(); // Create Child dynamically

    delete p; // Delete through parent pointer

    return 0;
}


// Why do we need it?
// => Without a virtual destructor, deleting a derived object through a base pointer can cause undefined behavior, and the derived destructor might not run

//Remember: Always use a virtual destructor in a polymorphic base class when objects may be deleted through base-class pointers