//  Uniform Initialization
// Before modern C++, variables could be initialized in different ways.

// For example:
// int a = 10;

// int b(20);

// int c = {30};


// C++11 introduced Uniform Initialization using curly braces {}.

// It provides a consistent way of initializing variables and objects.


#include <iostream>
using namespace std;

int main() {

    int a{10};

    double b{20.5};

    string name{"Rahul"};

    cout << a << endl;
    cout << b << endl;
    cout << name << endl;

    return 0;
}

// All variables are initialized using curly braces.
// Important advantage: Prevents narrowing conversions

// Consider:
// int a = 10.5;


// This is allowed, but the decimal portion is lost, so a becomes 10.

// However:
// int a{10.5};


// This produces a compilation error because list initialization prevents narrowing conversions.

// This makes your programs safer.

// Uniform initialization with arrays
// int numbers[]{10, 20, 30, 40};


// Uniform initialization with objects
// struct Student {
//     int age;
// };

// Student s{20};


// Here, the Student object is initialized using braces.