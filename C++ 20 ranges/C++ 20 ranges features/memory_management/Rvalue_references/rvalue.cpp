// Before understanding this, know the difference between an lvalue and an rvalue.
// Lvalue	                                            Rvalue
// Has an identifiable object location.	                Usually a temporary value or expression.
// Can appear on the left side of assignment.	        Generally cannot be assigned to directly.
// Example: x	                                        Example: 10, x + 5

// int x = 10;   // x is an lvalue
// int y = 20;   // y is an lvalue

// int z = x + y;  // x + y is an rvalue

// A normal reference uses &.
// int x = 10;

// int& ref = x;


// An Rvalue Reference uses &&.
// int&& ref = 10;


// It allows a reference to bind to an rvalue.

#include <iostream>
using namespace std;

int main() {

    int&& num = 100;

    cout << num;

    return 0;
}

// Explanation:
// - int&& declares an rvalue reference.
// - 100 is an rvalue.
// - num refers to that temporary integer


//Rvalue references are important for implementing move constructors and move assignment operators