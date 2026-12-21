// A forward iterator is an iterator that allows reading and writing elements while moving only in the forward direction.

// Simple explanation:

// Imagine a one-way road. You can move forward, but you cannot go backwards.

// Unlike an input iterator, a forward iterator supports repeated traversal of the same sequence (called multi-pass capability).
// Main characteristics
// - Moves forward using ++.
// - Can read elements.
// - Can modify elements when the iterator is non-constant.
// - Supports multiple passes.
// - Cannot move backwards.


#include <iostream>
#include <forward_list>
using namespace std;

int main() {

    // Creating a singly linked list
    forward_list<int> numbers = {10, 20, 30, 40};

    // Creating a forward iterator
    forward_list<int>::iterator it;

    // Starting from the first element
    it = numbers.begin();

    // Moving forward through the list
    while (it != numbers.end()) {

        cout << *it << " ";

        ++it; // Move to next element
    }

    return 0;
}

// A forward_list is a good example of a container whose iterators are forward iterators.

// It does not support:
// --it;  // Not supported


// Remember: Forward iterator = Read + Write + Forward + Multiple passes.