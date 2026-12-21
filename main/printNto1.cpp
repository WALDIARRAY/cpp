// #include <iostream>
// using namespace std;
// void print(int n){
//     cout << n << endl;
//     print(n-1);
// }
// int main(){
//     print(3);
// }

// here when we run the code it goess on repeat no stop coz we didnt returned any value so for that


// #include <iostream>
// using namespace std;
// void print(int n){
//     if(n==0) return;
//     cout << n << endl;
//     print(n-1);
// }
// int main(){
//     print(10);
// }

//now here we added the if(n==0) return; it helps the code to stop at when n=0




//print 1-N


#include <iostream>
using namespace std;
void print(int x,int n){
    if(x>n) return;
    cout << x << endl;
    print(x+1,n);
}
int main(){
    int n;
    cout << "enter a number : ";
    cin >> n;
    print(1,n);
}