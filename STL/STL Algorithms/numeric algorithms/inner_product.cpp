// Calculates the sum of products of corresponding elements of two ranges by default

#include <iostream>
#include <numeric>
using namespace std;

int main() {

    int a[] = {1, 2, 3};
    int b[] = {4, 5, 6};

    // (1*4) + (2*5) + (3*6)
    int result = inner_product(a, a + 3, b, 0);

    cout << result;

    return 0;
}