//We will use access specifiers to run the class and object code succesfully

//!ACCESS MODIFIERS

//*Private = data and methods only accessible inside the class(by default everything is already private)
//*Public = data and methods accessible to everyone
//*Protected = data and methods only accessible inside the class and to its derived class

//for this we will use public one coz we are using it outside the class


#include <iostream>
using namespace std;
class baller{

public:
    //properties/attributes
    string name;
    string position;
    int jersey_num;
};
    int main(){
        baller b1;
        b1.name = "messi";
        b1.position ="rw";
        b1.jersey_num = 10;

        baller b2;
        b2.name = "neymar";
        b2.position ="lw";
        b2.jersey_num = 11;

        baller b3;
        b3.name = "ronaldo";
        b3.position ="st";
        b3.jersey_num = 9;

        cout << "i wish to see " << b2.name << " " << b3.name << " " << b1.name << " " << "play together";

        
    }