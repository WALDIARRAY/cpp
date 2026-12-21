#include <iostream>
using namespace std;
int main(){
    int day;
    cout << "enter any day : ";
    cin >> day;

    switch(day){
        case 1:
        cout<<"monday";
    break;
        case 2:
        cout<<"tuesday";
    break;
        case 3:
        cout<<"wednesday";
    break;
        case 4:
        cout<<"thursday";
    break;
        case 5:
        cout<<"friday";
    break;
        case 6:
        cout<<"saturday";
    break;
        case 7:
        cout<<"sunday";
    break;
    default:
    cout << "theres no day u going to die muehhehe";
    }
}

//here when we enter any number it prints all the day after it so we will use break condition after every statement so that the switch statement will break after we get expected output