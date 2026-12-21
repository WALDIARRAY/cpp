//Applies a specified function to every element in a range


#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> nums = {10, 20, 30, 40};

    // Apply operation to every element
    for_each(nums.begin(), nums.end(), [](int x) {
        cout << x << " ";
    });

    return 0;
}
