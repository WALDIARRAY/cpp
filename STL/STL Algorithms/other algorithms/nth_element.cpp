//Rearranges elements so that the element at a specified position is the same as it would be in a fully sorted sequence
//Elements before it are not greater, and elements after it are not smaller


#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> nums = {50, 10, 40, 20, 30};

    // Place the third smallest element at index 2
    nth_element(nums.begin(), nums.begin() + 2, nums.end());

    cout << "Third smallest: " << nums[2];

    return 0;
}
