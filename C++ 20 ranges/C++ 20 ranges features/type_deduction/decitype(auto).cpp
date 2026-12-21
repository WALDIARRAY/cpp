// This combines decltype and auto.

// It allows the compiler to deduce a type using the rules of decltype

#include <iostream>
using namespace std;

int main() {

    int a = 10;

    decltype(auto) x = (a);  // decltype(a) creates a copy, while decltype((a)) creates a reference to a

    cout << x << endl;

    x = 50;

    cout << a << endl;

    return 0;
}