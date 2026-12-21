// constinit was also introduced in C++20.

// It ensures that a variable with static or thread storage duration is initialized at compile time (constant initialization).

// Important: constinit does not make a variable constant. You can still modify it

#include <iostream>
using namespace std;

constinit int number = 100;

int main() {

    cout << number << endl;

    number = 200;

    cout << number;

    return 0;
}

// - constinit int number = 100; ensures constant initialization.
// - number can still be changed.
// - Therefore, it is not the same as const.