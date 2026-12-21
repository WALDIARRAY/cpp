// Copies elements from one range into another destination range


#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> a = {10, 20, 30};

    // Create destination vector with 3 positions
    vector<int> b(3);

    // Copy elements from a into b
    copy(a.begin(), a.end(), b.begin());

    for (int x : b) {
        cout << x << " ";
    }

    return 0;
}
