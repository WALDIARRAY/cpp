/*// STATIC KEYWORD

1. Static Variables in Function
Variables declared as static inside a function are created and initialized only once
They retain their value throughout the lifetime of the program

*/




#include <iostream>
using namespace std;
void fun(){
    static int x=0;                   //without static here x printing only 0 but with static its printing 1 2 3
    cout << "x : " << x <<endl;
    x++;
}

int main(){
    fun();
    fun();
    fun();
}


/*

2. Static Variables in Class
Static variables in a class are created and initialized only once They are shared by all objects of the class
Only one copy of the static variable exists

*/


// #include <iostream>
// using namespace std;
// class a{
//     public:
//     int x;

//     void incX(){
//         x = x+1;
//     }
// };

// int main(){
//     a obj;
//     obj.x=0;
//     cout << obj.x << endl;
//     obj.incX();
//     cout << obj.x << endl;
// }