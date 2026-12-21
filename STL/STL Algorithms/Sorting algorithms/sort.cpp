//sort() arranges elements in ascending order by default


#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> nums = {50, 10, 40, 20, 30};

    // Sort elements in ascending order
    sort(nums.begin(), nums.end());
    // - nums.begin() → Returns an iterator pointing to the first element.
    // - nums.end() → Returns an iterator pointing just AFTER the last element.

    // Print sorted elements
    for (int x : nums) {
        cout << x << " ";
    }

    return 0;
}


//for descending order use this = sort(nums.begin(), nums.end(), greater<int>());