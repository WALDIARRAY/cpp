// A map is an associative container that stores data in key-value pairs, where every key is unique and keys are maintained in sorted order.

// Real-life example: A student database
// Key (Roll number)	Value (Name)
// 101	                Rahul
// 102	                Aman
// 103	                Priya

// Here, roll number is the key and student name is the value.

// Syntax: map<int, string> students;

// Meaning:
// - int = Key data type.
// - string = Value data type.



#include <iostream>
#include <map>
using namespace std;

int main() {

    // Creating a map
    map<int, string> students;

    // Inserting key-value pairs
    students[101] = "Rahul";
    students[103] = "Priya";
    students[102] = "Aman";

    // Displaying all key-value pairs
    for (auto x : students) {

        cout << x.first << " : " << x.second << endl;
    }
    //x.first = returns the key         eg=101,102
    //x.second = returns the value      eg=aman,priya

    // Accessing value using key
    cout << "Student 101: " << students[101] << endl;

    // Removing a key
    students.erase(102);

    // Checking number of entries
    cout << "Size: " << students.size() <<endl;

    for (auto x : students) {

        cout << x.first << " : " << x.second << endl;
    }

    return 0;
}
