//auto tells the compiler to automatically determine the variable's data type from its initialization value

#include <iostream>
#include <string>
using namespace std;

int main() {

    auto age = 20;
    auto marks = 85.5;
    auto name = string("Rahul");
    auto letter = 'A';

    cout << age << endl;
    cout << marks << endl;
    cout << name << endl;
    cout << letter << endl;

    return 0;
}

//The compiler determines the type during compilation.