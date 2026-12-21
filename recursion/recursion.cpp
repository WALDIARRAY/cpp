//function calling itself


#include <iostream>
using namespace std;
void greet(){
    cout << "hey"<< endl;
    greet();
}

int main(){
    greet();
    
}


//here the void functions calls itself and it goes again and again and we can nonstop hey and at last error
//it resembles never ending loop