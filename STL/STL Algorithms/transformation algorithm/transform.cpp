// Applies a specified operation to each element of a range and stores the resulting values in a destination range



#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> nums = {1, 2, 3, 4, 5};

    vector<int> result(5);

    // Multiply each element by 2
    transform(
        nums.begin(),
        nums.end(),
        result.begin(),
        [](int x) {
            return x * 2;
        }
    );
    //     [](int x) {
        //     return x * 2;
    // }
// This is called a lambda expression.

// It is a small anonymous function.
// - [ ] = Lambda capture list.
// - (int x) = Takes an integer.
// - return x * 2 = Returns twice the value

    // Print transformed values
    for (int x : result) {
        cout << x << " ";
    }

    return 0;
}
