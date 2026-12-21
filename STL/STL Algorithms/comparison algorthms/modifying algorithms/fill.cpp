//Assigns the same value to every element in a specified range


#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> nums(5);

    // Fill every position with 100
    fill(nums.begin(), nums.end(), 100);

    for (int x : nums) {
        cout << x << " ";
    }

    return 0;
}
