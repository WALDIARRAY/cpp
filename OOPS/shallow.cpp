//!shallow copy

//in default the copy made is shallow one
// A shallow copy of an object copies all the member values from one object to another

//!deep copy
//not only copy the member values but also makes copies of any dynamically allocated memory that the members pointed to


#include <iostream>
using namespace std;
class student{
    public:
    string name;
    double cgpa;

    student(string name, double cgpa){
        this->name = name;
        this->cgpa = cgpa;
    }

    void info(){
        cout << "name : " << name << endl;
        cout << "cgpa : " << cgpa << endl;
    }
};


int main(){
    student s1("jiten",0.1);
    s1.info();
}