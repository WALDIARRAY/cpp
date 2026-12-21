//Problem: Given a vector, select even numbers, square them, and display the first three results

#include <iostream>
#include <vector>
#include <algorithm>
#include <ranges>
using namespace std;

int main() {

    // Original vector
    vector<int> numbers = {
        1, 2, 3, 4, 5, 6, 7, 8, 9, 10
    };

    // Sort the vector
    ranges::sort(numbers);

    // Create a range pipeline
    auto result = numbers

        // Select even numbers
        | views::filter([](int x) {
            return x % 2 == 0;
        })

        // Square each number
        | views::transform([](int x) {
            return x * x;
        })

        // Take first three elements
        | views::take(3);

    // Display result
    cout << "Result: ";

    for(int x : result) {
        cout << x << " ";
    }

    return 0;
}