// A weak_ptr observes an object managed by a shared_ptr without increasing its reference count.

// Why do we need it?

// Sometimes two objects own each other through shared_ptr, creating a circular ownership problem. Neither object gets destroyed because each keeps the other alive.

// weak_ptr helps avoid this problem


#include <iostream>
#include <memory>
using namespace std;

int main() {

    shared_ptr<int> p1 = make_shared<int>(50);

    weak_ptr<int> p2 = p1;

    cout << p1.use_count() << endl;

    if(auto temp = p2.lock()) {
        cout << *temp;
    }

    return 0;
}


// Explanation:
// - p1 owns the integer.
// - p2 observes the same object without owning it.
// - use_count() remains 1.
// - lock() attempts to obtain a temporary shared_ptr.
// - If the original object still exists, we can access it.

