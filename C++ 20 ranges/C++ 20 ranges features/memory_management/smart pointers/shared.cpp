// A shared_ptr allows multiple pointers to share ownership of the same object.

#include <iostream>
#include <memory>
using namespace std;

int main() {

    shared_ptr<int> p1 = make_shared<int>(100);

    shared_ptr<int> p2 = p1;

    cout << *p1 << endl;
    cout << *p2 << endl;

    cout << p1.use_count();

    return 0;
}


// Explanation:
// - make_shared<int>(100) creates an integer.
// - p1 owns that integer.
// - p2 = p1 shares ownership.
// - use_count() tells us how many shared pointers currently share ownership.
// When the last owning shared_ptr is destroyed, the object is automatically deleted.