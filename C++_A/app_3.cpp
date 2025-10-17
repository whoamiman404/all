#include<iostream>
#include<array>

using namespace std;
// increment Pre/Post
// Decrement Pre/Post
//oprator Precedence
int main () {
    int sequence[3][5]={
        {2, 4, 8, 16, 32},
        {1, 1, 2, 3, 5},
        {1, 5, 16, 23, 31}
    };
    int points= 0;
    int answers[3];
    cout << "Enter The MIssing Number Sequence";
    cout<<"Sequence 1:"<<"\n";
    cout << " 2 | 4 | 8 | 16 |?? "<<"\n";
    cin>>answers[0];
    cout<<"Sequence 2:"<<"\n";
    cout << " 1 | 1 | 2 | 3 |??"<<"\n";
    cin>>answers[1];
    cout<<"Sequence 3:"<<"\n";
    cout << " 1 | 5 | 16 | 23 "<<"\n";
    cin>>answers[2];

    if (answers[0] == sequence[0][4]){
        points++;
    }
    if (answers[1] == sequence[1][4]){
        points++;
    }
    if (answers[2] == sequence[2][4]){
        points++;
    }

    cout<<"Your Point Is : "<<points<<" From 3"<<"\n";





    return 0 ;
}