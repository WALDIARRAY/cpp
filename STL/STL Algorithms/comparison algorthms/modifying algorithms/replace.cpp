//Replaces all occurrences of a specified value with another value


#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> nums = {10, 20, 10, 30, 10};

    // Replace every 10 with 99
    replace(nums.begin(), nums.end(), 10, 99);

    for (int x : nums) {
        cout << x << " ";
    }

    return 0;
}
