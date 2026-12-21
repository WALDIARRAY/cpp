// Smart Pointers are objects that behave like pointers but automatically manage memory


//A unique_ptr means only one smart pointer owns a particular object at a time

#include <iostream>
#include <memory>
using namespace std;

int main() {

    unique_ptr<int> ptr = make_unique<int>(100);

    cout << *ptr;

    return 0;
}


// - unique_ptr<int> creates a smart pointer for an integer.
// - make_unique<int>(100) creates an integer containing 100.
// - *ptr accesses its value.
// - When ptr goes out of scope, the memory is automatically released.


// Important: You cannot copy a unique pointer.
// unique_ptr<int> p1 = make_unique<int>(10);
// unique_ptr<int> p2 = p1;  // ERROR


// But you can transfer ownership using move().
// unique_ptr<int> p2 = move(p1);


// Now p2 owns the object and p1 becomes empty.