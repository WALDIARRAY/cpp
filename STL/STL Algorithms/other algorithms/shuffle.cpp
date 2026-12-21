//Randomly rearranges elements in a range using a random number generator


#include <iostream>
#include <vector>
#include <algorithm>
#include <random>
using namespace std;

int main() {

    vector<int> nums = {1, 2, 3, 4, 5};

    // Create a random number generator
    mt19937 generator(random_device{}());

    // Randomly rearrange elements
    shuffle(nums.begin(), nums.end(), generator);

    for (int x : nums) {
        cout << x << " ";
    }

    return 0;
}
