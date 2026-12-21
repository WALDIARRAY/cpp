// iota() fills a range with consecutive values starting from a specified initial value


#include <iostream>
#include <vector>
#include <numeric>
using namespace std;

int main() {

    vector<int> nums(5);

    // Fill vector with consecutive numbers starting from 1
    iota(nums.begin(), nums.end(), 1);

    for (int x : nums) {
        cout << x << " ";
    }

    return 0;
}
