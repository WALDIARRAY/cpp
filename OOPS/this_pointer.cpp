// this is a special pointer in c++ that points to the current object
//we can write this->prop as *(this).prop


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

    /*here left name is object name which is above "string name" and name on right is paramter name and this is confusing 
      for constructor to differenciate which is object property so we will use this ->pointer to tell that this is object name*/
}

void info(){
    cout << "name : " << name <<endl;
    cout << "subject : " << subject <<endl;
}


};
int main(){
        teacher t1("jiten","computer science","c++",0);
        t1.info();
    
    }