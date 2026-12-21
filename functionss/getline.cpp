
// <---------------------------------------------------------------------------->

// #include <iostream>
// #include <string>
// using namespace std;
//     void printname(string name) {
//         cout << "i love " << name << endl;
//     }
//     int main(){
//         string name;
//         cin >> name;
//         printname(name);

//         string name2;
//         cin >> name2;
//         printname(name2);

//         string name3;
//         cin >> name3;
//         printname(name3);
        
//         string name4;
//         cin >> name4;
//         printname(name4);

//         string name5;
//         cin >> name5;
//         printname(name5);

        

//     }

    //now see this whenever i m taking input as her voice so i m getting output is i love her i love voice to get them both together i love her voice
    //the problem here is i m using cin>>name each time separatly each cin takes only one word
    //so we will use getline function     getline(cin, name);
    //getline will read the entire line including space


#include <iostream>
#include <string>
using namespace std;
    void maine(string name) {
        cout << "i love " << name << endl;
    }
    int main(){
        string name;
        cout << "Enter something: ";
        getline(cin,name);
        maine(name);

        string name2;
        cout << "Enter something: ";
        getline(cin,name2);
        maine(name2);

        string name3;
        cout << "Enter something: ";
        getline(cin,name3);
        maine(name3);
        
        string name4;
        cout << "Enter something: ";
        getline(cin,name4);
        maine(name4);

        string name5;
        cout << "Enter something: ";
        getline(cin,name5);
        maine(name5);
    }