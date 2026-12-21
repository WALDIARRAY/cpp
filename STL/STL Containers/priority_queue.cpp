//A priority_queue is a container adaptor in which elements are arranged according to priority, and the highest-priority element is accessed first

// By default, C++ uses a max-heap, meaning the largest element comes first.

// Real-life example: In a hospital emergency room, patients with higher priority are treated first rather than simply following arrival order


// Syntax: priority_queue<int> name;



#include <iostream>
#include <queue>
using namespace std;

int main() {

    // Default priority queue = Max heap
    priority_queue<int> pq;

    // Inserting elements
    pq.push(30);
    pq.push(10);
    pq.push(50);
    pq.push(20);

    // Displaying highest priority element
    cout << "Top: " << pq.top() << endl;

    // Removing highest priority element
    pq.pop();

    // Displaying new top
    cout << "New Top: " << pq.top() << endl;

    // Printing all elements in priority order
    while (!pq.empty()) {
        cout << pq.top() << " ";
        pq.pop();
    }

    return 0;
}


/*
Min Heap vs Max Heap

Max Heap                                            Min Heap
	                                        
Largest element first	                            Smallest element first
Default priority queue	                            Uses greater<int>
priority_queue<int>	                                priority_queue<int, vector<int>, greater<int>>

*/