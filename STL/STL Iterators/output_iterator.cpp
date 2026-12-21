// An output iterator is an iterator that allows us to write or modify values in a sequence in the forward direction.

// Simple explanation:

// Imagine writing in a notebook. You move forward and write information on each page.

// An output iterator focuses on writing values rather than reading them.
// Main characteristics
// - Writes elements.
// - Moves forward.
// - Supports ++it.
// - Supports writing through *it.
// - Does not provide general backward movement.



#include <iostream>
#include <iterator>
#include <vector>
using namespace std;

int main() {

    vector<int> numbers(3);

    // Create output iterator at beginning
    ostream_iterator<int> out(cout, " ");
    //ostream_iterator = Output iterator for an output stream.

    // Write values to the output stream
    *out = 10;
    //We send 10 to the output stream
    ++out;

    *out = 20;
    ++out;

    *out = 30;

    return 0;
}

//ostream_iterator writes to an output stream, not directly into the vector. The vector declared in this example is unused and can be removed.

//Remember: Output iterator = Write + Forward.