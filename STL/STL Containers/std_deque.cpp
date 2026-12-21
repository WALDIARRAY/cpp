//A deque (Double Ended Queue) is a sequence container that allows insertion and deletion from both the front and the back

//Real-life example: A queue where people can enter or leave from either end.
//Syntax: deque<int> name;


#include <iostream>
#include <deque>
using namespace std;

int main() {

    deque<int> numbers = {20, 30, 40};

    // Insert element at the front
    numbers.push_front(10);
    //push_front(x) = Adds at beginning

    // Insert element at the back
    numbers.push_back(50);
    //push_back(x) = Adds at end

    // Display all elements
    for (int x : numbers) {
        cout << x << " ";
    }

    cout << endl;

    // Remove first element
    numbers.pop_front();

    // Remove last element
    numbers.pop_back();

    // Display remaining elements
    for (int x : numbers) {
        cout << x << " ";
    }

    return 0;
}

//Remember: Both vector and deque support indexing. However, deque is designed to support efficient insertion and deletion at both ends