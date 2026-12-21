//Constructor : special method invoked automatically at time of object creation 

//used for initialization
//same name as class
//constructor doesnt have a return type
//only called once at object creation
//memory allocation happened when constructor is called


//for example


#include <iostream>
using namespace std;

class teacher{
    public :
    // non paramterized
    teacher(){
        dept = "computer science";             //constructor automatically created assigned this dept as computer sciece
    }

    //paramaterized
    teacher(string n,string d,string s,int sal){

    name = n;
    dept = d;
    subject = s;
    salary = sal;

}
    string name;
    string dept;
    string subject;
    double salary;

void changeDept(string newDept){
    dept = newDept;
}



void info(){
    cout << "name : " << name <<endl;
    cout << "subject : " << subject <<endl;
}


};
// int main(){
//     teacher t1;             //constructor called
//     t1.name = "aloo";
//     cout << t1.name << endl;                //this is for non paramterized one
//     cout << t1.dept;
// }

    int main(){
        teacher t1("jiten","computer science","c++",0);    //for parameterized 
        t1.info();
    
    }

//here first we made a class and then created a object named teacher t1 so the constructor automatically called
//it doesnt have return type so we can assign some data earlier so we dont have to change it again and again


// <---------------------------------------------------------------------------->


//! Three types of constructor

//non paramaterized  = we saw in above code  teacher(){dept = "computer science";} here we didnt add anything inside () so its non parametized
//paramaterized =above example
//copy construtor



//*here we saw we made multiple constructor with same name "teacher" but their type was different that thing is called
//*construcor overloading and it is an example of polymorphism
