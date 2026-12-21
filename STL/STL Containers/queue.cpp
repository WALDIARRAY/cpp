//A queue is a linear data structure that follows FIFO (First In, First Out), meaning the first inserted element is removed first.

//Real-life example: A line of people waiting for movie tickets. The person who arrives first gets served first

// Syntax:queue<int> name;


#include <iostream>
#include <queue>
using namespace std;

int main() {

    queue<int> q;

    // Adding elements to the queue
    q.push(10);
    q.push(20);
    q.push(30);

    // Displaying first element
    cout << "Front: " << q.front() << endl;

    // Displaying last element
    cout << "Back: " << q.back() << endl;

    // Removing first element
    q.pop();

    // Displaying new front
    cout << "New Front: " << q.front() << endl;

    // Displaying queue size
    cout << "Size: " << q.size() << endl;

    return 0;
}
