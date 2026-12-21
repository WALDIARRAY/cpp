// stable_sort() sorts elements while preserving the relative order of elements that have equivalent sorting keys

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<pair<int, char>> data = {
        {2, 'A'}, {1, 'B'}, {2, 'C'}, {1, 'D'}
    };

    // Sort according to first value
    stable_sort(data.begin(), data.end(),
        [](auto a, auto b) {
            return a.first < b.first;
        });

    // Display sorted pairs
    for (auto x : data) {
        cout << x.first << ":" << x.second << " ";
    }

    return 0;
}
