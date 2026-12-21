// constexpr means a variable or function can be evaluated at compile time when the required conditions are satisfied

#include <iostream>
using namespace std;

int main() {

    constexpr int a = 10;
    constexpr int b = 20;

    constexpr int sum = a + b;

    cout << sum;

    return 0;
}


// - constexpr int a = 10; creates a compile-time constant.
// - constexpr int b = 20; creates another compile-time constant.
// - constexpr int sum = a + b; calculates their sum at compile time.


//A function can also be declared using constexpr


// Remember: A constexpr function can also execute at runtime if called with runtime values