#include <iostream>
using namespace std;
int main()
{
    // int age;
    // cout << "enter your age : ";
    // cin >> age;
    // if(age>=18){
    //     cout << "you are adult";
    // }
    // else if(age==0){                //use == for to equal
    //     cout <<"you just born";
    // }
    //  else{
    //     cout <<"you are not adult";



    //     int marks;
    //     cout << "enter your marks : ";
    //     cin >> marks;
    //     if(marks == 100){     //use && operator to multiple in once
    //         cout << "A+";
    //     }
    //     else if(marks >= 90){
    //         cout << "A";
    //     }
    //     else if(marks >= 80){
    //         cout << "B";
    //     }
    //     else if(marks >=70){
    //         cout << "C";
    //     }
    //     else if(marks >=60){
    //         cout << "D";
    //     }
    //     else{
    //         cout << "you are fail";
    //     }

    // }

    // example of nested if else

    int age;
    cout << "enter your age : ";
    cin >> age;
    if (age <= 18)
    {
        cout << "you are not eligible for job";
    }
    else if (age <= 60)
    {
        cout << "you are eligible for job";
        if (age == 60)
        {
            cout << " " << "but you are going to retire soon";
        }
        
    }
    else
        {
            cout << "you are retired";
        }
}
