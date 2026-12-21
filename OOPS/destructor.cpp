 //opposite of constructor
//!DESTRUCTOR

//destructor is a special function in a class which is automaticallly called when an object is destroyed 


#include <iostream>
using namespace std;

class Student {
public:
    Student() {
        cout << "Constructor called" << endl;
    }

    ~Student() {
        cout << "Destructor called" << endl;     //  ~ this sign is used for destructor
    }
};

int main() {
    Student s1;

    cout << "Hello" << endl;

    return 0;
}