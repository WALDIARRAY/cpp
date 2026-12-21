// decltype determines the data type of an existing variable or expression.

// Unlike auto, it doesn't need to create a variable with that value.

// Syntax: decltype(expression) variable;

#include <iostream>
using namespace std;

int main() {

    int a = 10;

    decltype(a) b = 20;

    cout << a << endl;
    cout << b << endl;

    return 0;
}