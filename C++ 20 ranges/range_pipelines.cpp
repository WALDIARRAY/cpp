// One of the best features of C++20 Ranges is that we can combine multiple view adaptors using the pipe operator |.

// Consider this example:

// We have numbers from 1 to 10.

// We want to:
// 1. Select even numbers.
// 2. Multiply them by 2.
// 3. Take the first three results.
// Instead of writing separate loops, we can create a pipeline


#include <iostream>
#include <vector>
#include <ranges>
using namespace std;

int main() {

    vector<int> numbers = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    auto result = numbers
        | views::filter([](int x) {
            return x % 2 == 0;
        })

        | views::transform([](int x) {
            return x * 2;
        })

        | views::take(3);

    for(int x : result) {
        cout << x << " ";
    }

    return 0;
}