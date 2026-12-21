// A heap is a special data arrangement where the largest or smallest element can be accessed efficiently.

// Important heap algorithms:
// Algorithm	Purpose
// make_heap() = Converts a range into a heap
// push_heap() = Adds a new element to an existing heap
// pop_heap() = Moves the top element to the end
// sort_heap() = Sorts a heap



#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> nums = {10, 30, 20, 50, 40};

    // Convert vector into max heap
    make_heap(nums.begin(), nums.end());

    cout << "Largest: " << nums.front() << endl;

    // Add new element
    nums.push_back(60);

    // Restore heap property
    push_heap(nums.begin(), nums.end());

    cout << "New Largest: " << nums.front() << endl;

    // Move largest element to the end
    pop_heap(nums.begin(), nums.end());

    cout << "Removed: " << nums.back() << endl;

    // Actually remove it from vector
    nums.pop_back();

    // Sort the remaining heap
    sort_heap(nums.begin(), nums.end());

    cout << "Sorted: ";

    for (int x : nums) {
        cout << x << " ";
    }

    return 0;
}

// pop_heap() does not reduce vector size. It moves the largest element to the last position. pop_back() actually removes it