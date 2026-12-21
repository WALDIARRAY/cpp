// #include <iostream>
// using namespace std;
// int main(){
//     int x[10];
//     x[0]=1;
//     x[1]=2;
//     x[2]=3;
//     x[3]=4;
//     x[4]=5;
//     x[5]=6;
//     x[6]=7;

//     cout << x[1] << endl;
//     cout << x[4];


// }

// why write cout everytime to print every numbers in array we can just use for loop

// #include <iostream>
// using namespace std;
// int main(){
//     int x[10]={1,2,3,4,5,6,7,8,9,10};

//     for(int i=0;i<=10;i++){
//         cout << x[i] << endl;
//     }


// }   


//we can take inputs for arrays too

#include <iostream>
using namespace std;
int main(){
    int arr[10];
    cout << "enter 10 numbers : " << endl;

    for(int i=0;i<10;i++){
    cin >> arr[i];
}
     for(int i=0;i<10;i++){
        cout << arr[i] << endl;
    }
}

