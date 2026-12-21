//To store the address of any data type we use pointers



#include <iostream>
using namespace std;
int main(){
    int x=67;
    int* p= &x;
    cout << &x << endl;
    cout << p << endl;
    cout << x << endl;
    cout << *p << endl;
}


//We can access the value of the variable whose address is in the pointer using dereference / * operator