//Copy Constructor : special constructor(default)used to copy properties of one object into another



#include <iostream>
using namespace std;

class teacher{

    string name;
    string dept;
    string subject;
    double salary;

    public :
    teacher(string name,string dept,string subject,int salary){

    this->name = name;           
    this->dept = dept;
    this->subject = subject;
    this->salary = salary;         
    }


    //custom copy constructor

    teacher(teacher &obj){   //pass by reference coz we want original object to get change
    cout << "copy constructor"<<endl;
    this->name = obj.name;           
    this->dept = obj.dept;
    this->subject = obj.subject;
    this->salary = obj.salary;
    }

void info(){
    cout << "name : " << name <<endl;
    cout << "subject : " << subject <<endl;
}
 
    };


int main(){
        teacher t1("jiten","computer science","c++",0);
        // t1.info();

        teacher t2(t1);
        t2.info();                //here we made custom copy constructor so copy objects will come not actual ones
    
    }




    //there are two types of copies which generate 
    //shallow copy
    //deep copy