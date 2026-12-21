// A set is an associative container that stores unique elements in sorted order

// Three important properties:
// 1. Duplicate values are not allowed.
// 2. Elements are automatically sorted.
// 3. Elements are generally stored in ascending order by default.

// Real-life example: A list of unique roll numbers arranged in ascending order.


// Syntax: set<int> name;



#include <iostream>
#include <set>
using namespace std;

int main() {

    set<int> numbers;

    // Inserting elements
    numbers.insert(40);
    numbers.insert(10);
    numbers.insert(30);
    numbers.insert(20);

    // Inserting duplicate element
    numbers.insert(20);

    // Displaying elements
    for (int x : numbers) {
        cout << x << " ";
    }

    cout << endl;

    // Searching for an element
    if (numbers.find(30) != numbers.end()) {
        cout << "30 Found";
    }
    //find(x) = Search element

    cout << endl;

    // Removing an element
    numbers.erase(20);

    // Displaying updated set
    for (int x : numbers) {
        cout << x << " ";
    }

    return 0;
}


//Remember: A normal set automatically sorts its elements and doesn't allow duplicates