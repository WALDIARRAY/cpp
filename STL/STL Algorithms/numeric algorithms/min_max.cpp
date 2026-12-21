// A. min_element() = Returns an iterator pointing to the smallest element in a range.
// B. max_element() = Returns an iterator pointing to the largest element in a range



#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> nums = {40, 10, 50, 20, 30};

    // Find iterator to smallest element
    auto minimum = min_element(nums.begin(), nums.end());

    // Find iterator to largest element
    auto maximum = max_element(nums.begin(), nums.end());

    // * is used to access the actual values
    cout << "Minimum: " << *minimum << endl;
    cout << "Maximum: " << *maximum;

    return 0;
}


// min() and max()

// These compare two values and return the smaller or larger one.
// cout << min(10, 20);  // 10
// cout << max(10, 20);  // 20


// Remember:
// - min() → Compares two values.
// - min_element() → Finds minimum in a range.
// - max() → Compares two values.
// - max_element() → Finds maximum in a range.