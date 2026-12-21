// accumulate() calculates the sum of elements in a range, starting with an initial value



#include <iostream>
#include <vector>
#include <numeric>
using namespace std;

int main() {

    vector<int> nums = {10, 20, 30, 40};

    // Calculate sum starting from 0
    int total = accumulate(nums.begin(), nums.end(), 0);

    cout << "Sum: " << total;

    return 0;
}
