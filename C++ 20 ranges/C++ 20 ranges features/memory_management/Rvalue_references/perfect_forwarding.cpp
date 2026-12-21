// Perfect Forwarding is a C++ feature that allows a function to pass arguments to another function while preserving their original value category.

// In simple language:

// It forwards an argument without unnecessarily changing whether it was an lvalue or an rvalue.

// It commonly uses:
// - Template functions
// - Rvalue references
// - std::forward()


#include <iostream>
#include <utility>
using namespace std;

void display(int& x) {
    cout << "Lvalue";
}

void display(int&& x) {
    cout << "Rvalue";
}

template <typename T>
void process(T&& value) {

    display(forward<T>(value));
}

int main() {

    int a = 10;

    process(a);

    cout << endl;

    process(20);

    return 0;
}


// Explanation:
// - template<typename T> creates a generic function.
// - T&& value is a forwarding reference in this context.
// - forward<T>(value) preserves the argument's original value category.
// - process(a) forwards an lvalue.
// - process(20) forwards an rvalue.