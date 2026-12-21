//A list is a doubly linked list in STL where each node contains data and links to both the previous and next nodes

// Real-life example: A music playlist where you can move to the previous or next song

//Syntax: = list<int> name;


#include <iostream>
#include <list>
using namespace std;

int main() {

    // Creating a list
    list<int> numbers = {20, 30, 40};

    // Adding elements at both ends
    numbers.push_front(10);
    numbers.push_back(50);

    // Displaying list
    for (int x : numbers) {
        cout << x << " ";
    }

    cout << endl;

    // Removing first and last elements
    numbers.pop_front();
    numbers.pop_back();

    // Sorting the list
    numbers.sort();

    // Displaying final list
    for (int x : numbers) {
        cout << x << " ";
    }

    return 0;
}

//Unlike vector and deque, list does not support direct indexing like numbers[2]