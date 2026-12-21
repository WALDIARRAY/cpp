// Generates values for every element using a specified function.

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> nums(5);

    int value = 1;

    // Generate consecutive values
    generate(nums.begin(), nums.end(), [&value]() {
        return value++;
    });

    for (int x : nums) {
        cout << x << " ";
    }

    return 0;
}
