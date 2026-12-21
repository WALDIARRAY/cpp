// lower_bound() = Finds first position where element is not less than target
// upper_bound() = Finds first position where element is greater than target


#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> nums = {10, 20, 20, 20, 30, 40};

    // Find first element >= 20
    auto low = lower_bound(nums.begin(), nums.end(), 20);

    // Find first element > 20
    auto high = upper_bound(nums.begin(), nums.end(), 20);

    cout << "Lower Bound Index: "
         << low - nums.begin() << endl;

    cout << "Upper Bound Index: "
         << high - nums.begin() << endl;

    return 0;
}
