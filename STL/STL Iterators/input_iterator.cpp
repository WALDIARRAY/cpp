//An input iterator is an iterator that allows us to read elements from a container or input sequence in the forward direction


// Simple explanation:

// Imagine reading a book.

// You read one page, then move forward to the next page. You can read the content, but you cannot go backwards using the basic input iterator.

// Main characteristics:
// - Reads elements.
// - Moves forward.
// - Supports ++it.
// - Supports dereferencing for reading (*it).
// - Does not support backward movement.



// #include <iostream>
// #include <iterator>
// using namespace std;

// int main() {

//     int arr[] = {10, 20, 30, 40, 50};

//     // Create an input iterator using array pointer
//     istream_iterator<int> it(cin);
//     //istream_iterator: A special C++ iterator that reads data from an input stream

//     // Read one integer from keyboard
//     cout << "Enter a number: ";

//     int num;
//     cin >> num;

//     // Display the entered number
//     cout << "You entered: " << num;

//     return 0;
// }

//One clarification: istream_iterator is the actual STL input-iterator example here. The array is unnecessary in this program and can be removed


//More useful STL example


#include <iostream>
#include <iterator>
#include <vector>
using namespace std;

int main() {

    vector<int> numbers = {10, 20, 30, 40};

    // Input iterator points to first element
    vector<int>::const_iterator it = numbers.begin();

    // Read elements by moving forward
    while (it != numbers.end()) {

        cout << *it << " ";

        ++it; // Move to next element
    }

    return 0;
}

// This example uses a vector's iterator, which supports more operations than an input iterator. The important point is that it demonstrates forward reading.

// Remember: Input iterator = Read + Forward.