// An unordered_map is an associative container that stores unique key-value pairs using hashing and does not maintain elements in sorted order.

// Real-life example: A dictionary or database that uses keys to quickly look up corresponding values.

// Syntax: unordered_map<int, string> students;


#include <iostream>
#include <unordered_map>
using namespace std;

int main() {

    // Creating an unordered map
    unordered_map<int, string> students;

    // Inserting key-value pairs
    students[101] = "Rahul";
    students[102] = "Aman";
    students[103] = "Priya";

    // Displaying all elements
    for (auto x : students) {
        cout << x.first << " : " << x.second << endl;
    }

    // Searching for a key
    if (students.find(102) != students.end()) {
        cout << "Student found";
    }

    // Removing a key
    students.erase(101);

    return 0;
}


// Remember:
// - map = Sorted keys
// - unordered_map = No sorted order; uses hashing

// Unordered map generally offers average O(1) insertion, deletion and searching, while map offers O(log n) for these operations.