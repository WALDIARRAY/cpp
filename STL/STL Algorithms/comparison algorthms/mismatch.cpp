//Finds the first position where two ranges contain different elements and returns a pair of iterators pointing to those positions

#include <iostream>
#include <algorithm>
using namespace std;

int main() {

    int a[] = {10, 20, 30};
    int b[] = {10, 25, 30};

    // Find first mismatching elements
    auto result = mismatch(a, a + 3, b);

    // Display mismatching values
    cout << *result.first << " ";
    cout << *result.second;

    return 0;
}