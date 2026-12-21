// //!Encapsulation is wrapping up of data and member functions in a single unit called class

// data and functions in a single capsule is it what it is 



#include <iostream>
using namespace std;

class teacher{
    public :
    string name;
    string dept;
    string subject;
    double salary;

void changeDept(string newDept){
    dept = newDept;
}

};

class student{
    public:
    string name;
    int rollno;
    int age;
};

int main(){
    teacher t1;
    t1.name = "aloo";
    cout << t1.name;
}


//this is an example of encapsulation here is the example of adding some properties and functions in a single class
//encapsulation helps in data hiding like to make our class private

// <---------------------------------------------------------------------------->

// #include <iostream>
// using namespace std;
// class accound{
//     private:
//     double balance;
//     string password;                            //we usedd this priavte specifier for to data hiding

//     public:
//     string accountid;
//     string username;
// }