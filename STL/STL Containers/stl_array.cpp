//std::array is a container in C++ STL that stores a fixed number of elements of the same data type

// Think of a normal array:
// int marks[5] = {80, 90, 70, 85, 95};

// This stores 5 integers


// std::array does something similar, but provides additional member functions

// Syntax
// array<data_type, size> array_name;
// example = array<int, 5> marks;



#include <iostream>
#include <array>    // Header file for std::array
using namespace std;

int main() {

    // Creating an array of 5 integers
    array<int, 5> marks = {80, 90, 70, 85, 95};

    // Printing all elements using a loop
    for (int i = 0; i < marks.size(); i++) {
        //size() = returns number of elements
        cout << marks[i] << " ";
        // Accessing elements using their index
    }

    cout << endl;

    // Finding the total number of elements
    cout << "Size: " << marks.size() << endl;

    // Accessing the first element
    cout << "First: " << marks.front() << endl;
    //front() = returns first element

    // Accessing the last element
    cout << "Last: " << marks.back() << endl;
    //back() = returns last element

    return 0;
}



// there are two more functions too

// at(index) = Accesses element with bounds checking
// fill(value)	= Fills all elements with a value
// empty()	= Checks whether the array is empty


// #include <iostream>
// #include <array>
// using namespace std;

// int main() {

//     array<int, 5> numbers;

//     numbers.fill(10); // Fills all 5 positions with 10

//     numbers.at(2) = 50; // Changes index 2 to 50

//     // Displaying all elements
//     for (int i = 0; i < numbers.size(); i++) {
//         cout << numbers.at(i) << " ";
//     }

//     return 0;
// }
