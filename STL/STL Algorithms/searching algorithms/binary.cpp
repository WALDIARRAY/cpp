//binary_search() checks whether an element exists in a sorted range


#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> nums = {10, 20, 30, 40, 50};

    // Search for 40 in sorted vector
    bool result = binary_search(
        nums.begin(), nums.end(), 40
    );

    if (result) {
        cout << "Found";
    }
    else {
        cout << "Not Found";
    }

    return 0;
}

//Important: Binary search requires the range to be sorted according to the same ordering used for searching.