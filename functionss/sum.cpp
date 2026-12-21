// #include <iostream>
// using namespace std;
// int sum(){
//     int a,b;
//     int add;
//     cout << "enter a number : ",a;
//     cin >>a;

//     cout << "enter another number : ",b;
//     cin >>b;

//     add=a+b;

//     return add;
// }
// int main(){
//     cout << "adding of two numbers" << endl;
//     int answer = sum();
//     cout <<"here is the answer :" << answer;
// }

//more better function 

#include <iostream>
using namespace std;
int sum(int a, int b){
    return a+b;
}
int main(){
    cout << sum(5,10);
}