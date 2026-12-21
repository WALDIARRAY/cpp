// reverse() reverses the order of elements


#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> nums = {10, 20, 30, 40, 50};

    // Reverse the elements
    reverse(nums.begin(), nums.end());

    for (int x : nums) {
        cout << x << " ";
    }

    return 0;
}
