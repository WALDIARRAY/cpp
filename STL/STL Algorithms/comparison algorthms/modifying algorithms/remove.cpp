// Moves elements equal to a specified value to the end of the logical range and returns the new logical end iterator. It does not actually reduce the container's size



#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> nums = {10, 20, 10, 30, 40};

    // Move unwanted 10s to the end logically
    auto newEnd = remove(nums.begin(), nums.end(), 10);

    // Actually erase the unwanted trailing elements
    nums.erase(newEnd, nums.end());

    // Print remaining elements
    for (int x : nums) {
        cout << x << " ";
    }

    return 0;
}
