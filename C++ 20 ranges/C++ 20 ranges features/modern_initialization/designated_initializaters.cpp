// Designated Initializers allow us to initialize specific members of a structure by using their names.

// Imagine you have a student with:
// - Name
// - Age
// - Marks
// Normally, you could write:
// struct Student {
//     string name;
//     int age;
//     float marks;
// };

// Student s{"Rahul", 20, 85.5};

// But how do you know which value belongs to which member?

// Designated Initializers solve this problem.

#include <iostream>
using namespace std;

struct Student {
    string name;
    int age;
    float marks;
};

int main() {

    Student s{
        .name = "Rahul",
        .age = 20,
        .marks = 85.5
    };

    cout << s.name << endl;
    cout << s.age << endl;
    cout << s.marks << endl;

    return 0;
}


// Important rules
// 1. Designated Initializers were introduced in C++20.
// 2. They work with aggregate types, such as suitable structures.
// 3. Designators must follow the declaration order of members.
// 4. You cannot designate the same member twice.
// 5. You can leave some members uninitialized explicitly; they receive their default initialization.