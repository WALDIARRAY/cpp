#include <iostream>
using namespace std;
int main(){
     int a = 1;
    long b = 10000;
    long long c = 1000000000;
    double d = 1.2;
    cout << a << " " << b << " " << c << " " << d;

    
    string m,n ;     // one string can only print one letter example we used only a so we getting only one letter for this we have to name two strings
    cout << "whos the goat : "; // use cout line before cin if u want to print something before it
    cin >> m;
    cout <<"who is trying to be goat : ";
    cin >> n;
    cout << m << " " << "is the goat" << " " << n << " " << " is trying to be";
    

    //there is another method to print everything at once without naming two variables (getline)

    string x;
    getline(cin, x);
    cout << x;

    // we can use char to print single letter 
    char o;
    cin >> o;
    cout << o;





}