// find() searches for a particular value in a range and returns an iterator pointing to its first occurrence. If not found, it returns end()


#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> nums = {10, 20, 30, 40, 50};

    // Search for 30
    auto it = find(nums.begin(), nums.end(), 80);

    // Check whether element exists
    if (it != nums.end()) {
        cout << "Element Found";
    }
    else {
        cout << "Element Not Found";
    }

    return 0;
}
