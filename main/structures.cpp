//A structure (struct) is a user-defined data type that allows us to store different types of data together under one name


#include <iostream>
using namespace std;

struct Student {
    string name;
    int age;
    float marks;
};
//we just stored every data type in single structure

int main() {
    Student s1;

    s1.name = "jiten";
    s1.age = 19;
    s1.marks = 0.69;

    cout << s1.name << endl;
    cout << s1.age << endl;
    cout << s1.marks << endl;

    return 0;
}