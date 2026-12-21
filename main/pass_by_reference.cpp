#include <iostream>
using namespace std;
void siu(int &num){
    cout << num << endl;
    num += 5;
    cout << num << endl;
    num +=5;
    cout << num << endl;
}
int main(){
    int num = 10;
    siu(num);
    cout << num <<endl;
}



//here we will add & to take the address of the variable instead of taking the actual copy
//here we got the output : 
// 10
// 15
// 20
// 20
//not like pass by value we got 20 at last