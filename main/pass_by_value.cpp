//in pass by value the copy goes not the actual value 
//taking an example



#include <iostream>
using namespace std;
void siu(int num){
    cout << num << endl;
    num += 5;
    cout << num << endl;
    num +=5;
    cout << num << endl;
}
int main(){
    int num = 10;
    siu(num);
    cout << num << endl;
}


// here we get the output as 
// 10
// 15
// 20
// 10
//first the actual number 10 printed and it added by 5 two times as we added in void function and after that we again print actual value it printed 10 means the acutal value was always there its just the copy goes to void function
