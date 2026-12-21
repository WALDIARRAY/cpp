#include <iostream>
using namespace std;
int main(){
    int x = 10;
    int* ptr = &x;
    cout << *ptr <<endl;
    *ptr = 20;
    cout << x;
}


//here *ptr = x we can we change the data inside the x without accessing it using *ptr