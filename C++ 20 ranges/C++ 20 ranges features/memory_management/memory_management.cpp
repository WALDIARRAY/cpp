// Whenever we create variables or objects, they occupy memory.

// In C++, we can dynamically allocate memory using new and release it using delete.

#include <iostream>
using namespace std;

int main() {

    int* ptr = new int(50);

    cout << *ptr;

    delete ptr;

    return 0;
}


// Explanation:
// - new int(50) dynamically creates an integer in memory.
// - int* ptr stores its address.
// - *ptr accesses the value stored at that address.
// - delete ptr releases the allocated memory


// But there is a problem.

// If we forget to use delete, memory may remain allocated unnecessarily. This is called a Memory Leak.


// Smart Pointers solve this problem by managing dynamically allocated memory automatically
// Smart Pointers are objects that behave like pointers but automatically manage memory.

// C++ provides three major smart pointers:
// 1. unique_ptr
// 2. shared_ptr
// 3. weak_ptr
// They are available in the <memory> header.