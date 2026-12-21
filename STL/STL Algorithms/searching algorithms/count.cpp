//count() returns the number of times a particular value appears in a range


#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> nums = {10, 20, 10, 30, 10};

    // Count occurrences of 10
    int result = count(nums.begin(), nums.end(), 10);

    cout << "Count: " << result;

    return 0;
}
