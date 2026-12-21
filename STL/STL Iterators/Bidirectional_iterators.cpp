// A bidirectional iterator is an iterator that allows reading and writing elements while moving both forward and backward.

// Simple explanation:

// Imagine walking through a corridor. You can move forward as well as return to the previous position.
// Main characteristics
// - Moves forward using ++.
// - Moves backward using --.
// - Can read elements.
// - Can modify elements.
// - Supports multiple passes.



#include <iostream>
#include <list>
using namespace std;

int main() {

    // Creating a doubly linked list
    list<int> numbers = {10, 20, 30, 40};

    // Creating a bidirectional iterator
    list<int>::iterator it;

    // Starting from the first element
    it = numbers.begin();

    // Moving forward
    cout << "Forward: ";

    while (it != numbers.end()) {

        cout << *it << " ";

        ++it;
        //++it = Moves iterator to the next element.
    }

    // Move backward from end position
    cout << "\nBackward: ";

    it = numbers.end();

    while (it != numbers.begin()) {

        --it; // Move iterator to previous element

        cout << *it << " ";
    }

    return 0;
}


// Remember: Bidirectional iterator = Forward + Backward.

// Examples of containers supporting bidirectional iterators:
// - list
// - set
// - map
// - multiset
// - multimap