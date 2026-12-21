//A vector is a dynamic array that can automatically grow or shrink when elements are added or removed

// Remember the difference:
// - Normal array: Fixed size.
// - std::array: Fixed size.
// - std::vector: Dynamic size.

// Real-life example: A student list where you can keep adding or removing students.
//syntax = vector<data_type> name;


#include <iostream>
#include <vector>
using namespace std;

int main() {

    // Creating a vector with 3 elements
    vector<int> numbers = {10, 20, 30};

    // Adding elements at the end
    numbers.push_back(40);
    numbers.push_back(50);
    //push_back(x) = Adds element at the end

    // Printing all elements
    for (int i = 0; i < numbers.size(); i++) {
        cout << numbers[i] << " ";
    }

    cout << endl;

    // Removing the last element
    numbers.pop_back();
    // pop_back() = Removes last element

    // Displaying the new size
    cout << "Size: " << numbers.size() << endl;

    // Accessing first and last elements
    cout << "First: " << numbers.front() << endl;
    cout << "Last: " << numbers.back() << endl;

    return 0;
}


//Important: Vector provides fast random access using indexes, but inserting or deleting elements in the middle can be costly