// Move Semantics is a C++ feature that allows resources to be transferred from one object to another instead of copying them.

// Imagine you have a box containing 100 books.
// - Copying means making another box with copies of all 100 books.
// - Moving means transferring the original box to another person.
// Moving can be more efficient because it avoids unnecessary copying.

// C++ uses std::move() to enable move operations


#include <iostream>
#include <string>
#include <utility>
using namespace std;

int main() {

    string str1 = "Hello C++";

    string str2 = move(str1);

    cout << str2 << endl;

    cout << str1;

    return 0;
}


// Explanation:
// - str1 initially contains "Hello C++".
// - move(str1) allows the move operation to be selected.
// - The contents are transferred to str2.
// - str2 now contains "Hello C++".
// Important: std::move() itself does not physically move data. It converts an expression into an rvalue reference, allowing move operations to happen when available