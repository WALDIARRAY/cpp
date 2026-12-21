//Rearranges elements so that elements satisfying a condition come before elements that do not satisfy it
// The relative order is not guaranteed


#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> nums = {1, 2, 3, 4, 5, 6};

    // Put even numbers before odd numbers
    partition(nums.begin(), nums.end(), [](int x) {
        return x % 2 == 0;
    });

    for (int x : nums) {
        cout << x << " ";
    }

    return 0;
}
