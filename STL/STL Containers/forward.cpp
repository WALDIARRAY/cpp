// A forward_list is a singly linked list in STL where each node stores data and a pointer to the next node

// Difference from list:
// - list = Doubly linked list.
// - forward_list = Singly linked list

// Syntax: = forward_list<int> name;


#include <iostream>
#include <forward_list>
using namespace std;

int main() {

    // Creating a forward list
    forward_list<int> numbers = {20, 30, 40};

    // Adding element at the beginning
    numbers.push_front(10);

    // Displaying elements
    for (int x : numbers) {
        cout << x << " ";
    }

    cout << endl;

    // Removing first element
    numbers.pop_front();

    // Inserting 25 after the element 20
    auto it = numbers.begin();
    numbers.insert_after(it, 25);
    //auto it = numbers.begin(); → Creates an iterator it that points to the first element of the numbers container
    //insert_after() = Insert after a position

    // Displaying updated list
    for (int x : numbers) {
        cout << x << " ";
    }

    return 0;
}

//Important: forward_list doesn't provide push_back(), pop_back(), or direct indexing