//Checks whether corresponding elements in two ranges are equal


#include <iostream>
#include <algorithm>
using namespace std;

int main() {

    int a[] = {10, 20, 30};
    int b[] = {10, 20, 30};

    // Compare both arrays
    bool result = equal(a, a + 3, b);

    if (result)
        cout << "Arrays are equal";
    else
        cout << "Arrays are different";

    return 0;
}
