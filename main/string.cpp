#include <iostream>
using namespace std;
int main(){
    string s = "jiten";
    int num;
    int len = s.size(); //used for to check the size
    cout << s[len-1] << "\n";
    s[len-3]= 'r'; //changed the letter insdie the string
    cout << s << "\n";

    cout << "which position you want? : ";
    cin >> num;

    cout << s[num];

}






//string stores every letter in the variable like if we can ask for any letter from the string