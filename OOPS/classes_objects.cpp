//Class = a class is a blueprint or design used to create objects
//objects = an object is an actual thing created from a class


#include <iostream>
using namespace std;
class baller{
    //properties/attributes
    string name;
    string position;
    int jersey_num;

    //methods/ member functions
    void growage(int number){
        jersey_num = number;
    }
};
    int main(){
        baller b1;
        b1.name = "messi";
        b1.position ="rw";
        b1.jersey_num = 10;

        cout << b1.name;
        
    }


//we cant run this code coz it will give something like name position etc are private member of baller 
//so to fix that we will use access specifiers
