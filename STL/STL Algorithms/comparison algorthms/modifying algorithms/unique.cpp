// Removes consecutive duplicate elements logically from a range and returns the new logical end iterator


#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> nums = {10, 10, 20, 20, 30};

    // Move consecutive duplicates to the end
    auto newEnd = unique(nums.begin(), nums.end());

    // Erase the unused trailing elements
    nums.erase(newEnd, nums.end());

    for (int x : nums) {
        cout << x << " ";
    }

    return 0;
}
