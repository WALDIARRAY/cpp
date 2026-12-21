// consteval = It means a function must be evaluated at compile time.

// Unlike constexpr, a consteval function cannot be called with an ordinary runtime value

#include <iostream>
using namespace std;

consteval int multiply(int a, int b) {
    return a * b;
}

int main() {

    constexpr int result = multiply(5, 4);

    cout << result;

    return 0;
}

// - consteval declares a function that requires compile-time evaluation.
// - multiply(5, 4) receives constant arguments.
// - The compiler calculates 20 during compilation

//If you try to pass a runtime variable, the code will produce a compilation error.

