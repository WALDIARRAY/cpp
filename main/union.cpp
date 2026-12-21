// A union is a user-defined data type that allows different variables to share the same memory location

// Unlike a structure, a union can store a value in only one member at a time

#include <iostream>
using namespace std;

union Data {
    int x;
    float y;
    char z;
};

int main() {
    Data d;

    d.x = 10;
    cout << d.x << endl;

    d.y = 5.5;
    cout << d.y << endl;

    d.z = 's';
    cout << d.z << endl;


    cout << sizeof(char);
    return 0;
}


//same as structure but it doesnt count bits of every data type it just take which is in use