// S – Single Responsibility Principle (SRP)
// One class should perform one specific responsibility


#include <iostream>
using namespace std;

class Student {
public:
    void study() {
        cout << "Student is studying";
    }
};

int main() {
    Student s;
    s.study();

    return 0;
}


//Here, Student handles student-related behavior
//We shouldn't overload it with unrelated responsibilities like printing invoices or managing databases