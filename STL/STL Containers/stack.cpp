//A stack is a linear data structure that follows LIFO (Last In, First Out), meaning the last inserted element is removed first
//Real-life example: A stack of plates. The plate you put on top is the first one you remove

//Syntax: stack<int> name;


#include <iostream>
#include <stack>
using namespace std;

int main() {

    stack<int> s;

    // Adding elements to the stack
    s.push(10);
    s.push(20);
    s.push(30);

    // Displaying the top element
    cout << "Top: " << s.top() << endl;
    //top() = Access top element

    // Removing the top element
    s.pop();
    //pop() = Remove top element

    // Displaying new top element
    cout << "New Top: " << s.top() << endl;

    // Checking number of elements
    cout << "Size: " << s.size() << endl;

    return 0;
}
