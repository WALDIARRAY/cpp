// A random access iterator is an iterator that allows direct access to any element in a sequence using arithmetic operations and indexing.

// Simple explanation:

// Imagine a book with numbered pages.

// Instead of reading every page to reach page 50, you can directly open page 50.

// That's random access.
// Main characteristics
// - Moves forward and backward.
// - Can jump directly to any position.
// - Supports ++ and --.
// - Supports + and -.
// - Supports indexing using [].
// - Supports comparison between iterator positions.



#include <iostream>
#include <vector>
using namespace std;

int main() {

    // Creating a vector
    vector<int> numbers = {10, 20, 30, 40, 50};

    // Creating a random access iterator
    vector<int>::iterator it = numbers.begin();
    //initially points to 10

    // Accessing first element
    cout << "First: " << *it << endl;

    // Jumping directly to index 2
    cout << "Third: " << *(it + 2) << endl;

    // Moving iterator forward by 3 positions
    it = it + 3;

    cout << "Fourth: " << *it << endl;

    // Accessing element using iterator indexing
    cout << "Fifth: " << it[1] << endl;

    return 0;
}

// it++;       // Move forward one position
// it--;       // Move backward one position
// it += 2;    // Move forward two positions
// it -= 1;    // Move backward one position
// it[2];      // Access element two positions ahead

// Examples of containers supporting random access iterators:
// - array
// - vector
// - deque
// Remember: Random access iterator = Forward + Backward + Direct jumping.