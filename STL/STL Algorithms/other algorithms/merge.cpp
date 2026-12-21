//Combines two sorted ranges into one sorted destination range


#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> a = {10, 30, 50};
    vector<int> b = {20, 40, 60};

    // Destination needs space for 6 elements
    vector<int> result(6);

    // Merge both sorted vectors
    merge(
        a.begin(), a.end(),
        b.begin(), b.end(),
        result.begin()
    );

    for (int x : result) {
        cout << x << " ";
    }

    return 0;
}
