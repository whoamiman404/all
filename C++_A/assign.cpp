#include <iostream>
#include<iomanip>
#include<limits.h>
#include <climits>
using namespace std;

int main()
{
    // int kilo_Byte,Byte,Bit;
    // cout<<"Enter the kilo_Byte ";
    // cin>>kilo_Byte;
    // cout<<"You Entered "<<kilo_Byte<<" kilo Byte\n";
    // Byte=1024*kilo_Byte;
    // cout<<kilo_Byte<<" = "<<Byte<<" Byte\n";
    // Bit=Byte*8;
    // cout<<kilo_Byte<<" = "<<Bit<<" Bit";
    //------------------------------------------
    // double salary = 5000.98;
    // int Bytes,Bit;
    // Bytes= sizeof (salary);
    // Bit = Bytes * 8;
    // cout << Bytes<<"Byte"<<endl;
    // cout << Bit<<"Bit"<<endl;
    // 8 Bytes
    // 64 Bits
    //=----------------------------------------=
    // cout<<"\"Maximum Integer Number Is "<<INT_MAX <<endl;
    // cout<<"\"Minimum Integer Number Is "<<INT_MIN<<endl;
    // cout<<"\"Maximum Short Integer Number Is "<<SHRT_MAX<<endl;
    // cout<<"\"Minimum Short Integer Number Is "<<SHRT_MIN<<endl;
    //=----------------------------------------=
    // Edit Line To Make 8 Become 4
    // cout << float(sizeof(10.5 + 5 + 20.5 + 10)) << "\n"; // 8
    //=----------------------------------------=
    // char a = '~';
    // char b = '&';
    // char c = '%';
    // char d = 'A';
    // cout << "ASCII Value of "<< a << "Is "<< int(a) <<endl;
    // cout << "ASCII Value of "<< b << "Is "<< int(b) <<endl;
    // cout << "ASCII Value of "<< c << "Is "<< int(c) <<endl;
    // cout << "ASCII Value of "<< d << "Is "<< int(d) <<endl;
    // Output Needed
    // "ASCII Value of ~ Is 126"
    // "ASCII Value of & Is 38"
    // "ASCII Value of % Is 37"
    // "ASCII Value of A Is 65"
    //=----------------------------------------=
    // int a = 69;
    // int b = 108;
    // int c = 122;
    // int d = 101;
    // int e = 114;
    // int f = 111;
    // cout << "Character Of This ASCII Value "<< a <<" Is "<< char(a)<<endl;
    // cout << "Character Of This ASCII Value "<< b <<" Is "<< char(b)<<endl;
    // cout << "Character Of This ASCII Value "<< c <<" Is "<< char(c)<<endl;
    // cout << "Character Of This ASCII Value "<< d <<" Is "<< char(d)<<endl;
    // cout << "Character Of This ASCII Value "<< e <<" Is "<< char(e)<<endl;
    // cout << "Character Of This ASCII Value "<< f <<" Is "<< char(f)<<endl;

    // Output Needed
    // "Character Of This ASCII Value 69 Is E"
    // "Character Of This ASCII Value 108 Is l"
    // "Character Of This ASCII Value 122 Is z"
    // "Character Of This ASCII Value 101 Is e"
    // "Character Of This ASCII Value 114 Is r"
    // "Character Of This ASCII Value 111 Is o"

    // Output Needed In Last Line
    // "Elzero"
    //=----------------------------------------=
    // int a = 1;  
    // int b = 13;
    // int c = 17;
    // int d = 70;
    // cout << char(d-a);
    // cout << char(d+c);
    // cout << char(d+b);  
    // cout << char(d)<<endl;
    // Output Needed
    // "EWS"
    //=----------------------------------------=
    // Edit Anything Except Values
    // int a = 100;
    // long long b = 15001500;
    // long double c = 100.54565746;

    // // Do Not Edit
    // cout << sizeof(a) << " Bytes\n"; // 2 Bytes
    // cout << sizeof(b) << " Bytes\n"; // 8 Bytes
    // cout << sizeof(c) << " Bytes\n"; // 16 Bytes
    //=----------------------------------------=
    // Edit Anything Except Values
    // unsigned int a = 100;
    // signed int b = -100;
    // short c = 100;
    // double d = 500.55;

    // // Do Not Edit
    // cout << a << "\n"; // 100
    // cout << b << "\n"; // -100
    // cout << c << "\n"; // 100
    // cout << d << "\n"; // 500.55
    //=----------------------------------------=
    // Add Type Alias Here

    // Do Not Edit
    // typedef long long int lli;
    // using lli = long  long int ;
    // lli num = 150050005; // This Is Long Long Int
    // cout << num << "\n"; // 150050005
    //=----------------------------------------=
    // Do Not Edit Here
    // short int a = 100;
    // float b = 98.5f;
    // double c = 1.7;

    // // Edit This Line And Use Type Casting To Get The Output
    // cout << int(a + b + c) << "\n"; // 200
    //=----------------------------------------
    // Do Not Edit Here
    // short a = 1000;
    // int b = 10000;
    // long double c = 5.560000505012;
    

    //=----------------------------------------
    // // Change ??? To Something Else To Get The Output
    // cout << b/a+sizeof(a)<< "\n"; // 12
    // cout << b/a*2<< "\n"; // 20
    // cout << a/int(c)/int(c)-int(c) -int(c)+sizeof(a)<< "\n"; // 32
    // cout << a*int(c) << "\n"; // 5000
    // cout << char(a/int(c)/int(c)*2)<< "\n"; // P
    //=----------------------------------------
    // int num = 3;
    // cout << num + num << "\n";                 // 6
    // cout << num * num - num << "\n";           // 6
    // cout << (num * num) - num << "\n";         // 6
    // cout << (num * num) / num + num << "\n";   // 6    
    // cout << 10 *20-5 + 15 / 3 + 190 + 10 - 400 << "\n"; // 0
    // Do Not Edit
    // int num = 3;
    // num +=num;
    // // Do Not Edit
    // cout << num << "\n"; // 6
    // cout << int(int(10.5) * 5) + int(40.5 + 10.1) << "\n"; // 100
    // Assign The Values
    //=----------------------------------------
    // char a = '\n';
    // char b = '\n';
    // char c = 'c';

    // // Do Not Edit
    // cout << b * c + a << "\n"; // 1000
    //=----------------------------------------
    /*
    We Need To Use This Operators In Solutions
    - &&
    - >=
    - <=
    - >
    - <
    - ==
    - !
    - ||
    */

    // int a = 10;
    // int b = 25;
    // int c = 15;

    // cout << (a <= b) << "\n";          // True 1
    // cout << (c > a) << "\n";          // True 1
    // cout << (a + c == b) << "\n";     // True 1
    // cout << (c > a) << "\n";         // True 1
    // cout << (c < b) << "\n";         // True 1
    // cout << (b > a || b > c) << "\n"; // True 1
    // cout << !(a > b) << "\n";         // True 1
    // cout << (a < b && b > a) << "\n"; // True 1
    //=----------------------------------------
    // int a = 10;
    // int b = 20;

    // cout <<a*a /(b/a)*a * b << "\n";       // 10000
    //=----------------------------------------
    // int num = 10;
    // cout << --num << " | " << num++ << " | " << ++num << "\n"; // 9 | 9 | 11
    // cout << num << " | " << ++num << " | " << num << "\n"; // 11 | 12 | 12
    // cout << --num << " | " << --num << " | " << --num << "\n"; // 11 | 10 | 9
    //=----------------------------------------
    // int age = 40;
    // int points = 800;
    // float rate = 8.5f;

    // // Your Condition Here
    // if (age>18&&points>500&&rate>5)
    // cout<<"Yes Age > 18 & Points > 500 & Rate > 5";
    // else 
    // cout <<"Invalid \n";

    // // Output Needed If All Conditions Is True
    //=----------------------------------------
    // Test Case 1


    // Test Case 1
    // int age1 = 18;
    // int points1 = 450;

    // if (age1 > 18) {
    //     cout << "Yes Age Is Ok\n";
    // } else {
    //     cout << "No Age Is Not Ok\n";
    // }

    // if (points1 > 500) {
    //     cout << "Yes Points Is Ok\n";
    // } else {
    //     cout << "No Points Is Not Ok\n";
    // }

    // // Test Case 2
    // int age2 = 20;
    // int points2 = 450;

    // if (age2 > 18) {
    //     cout << "Yes Age Is Ok\n";
    // } else {
    //     cout << "No Age Is Not Ok\n";
    // }

    // if (points2 > 500) {
    //     cout << "Yes Points Is Ok\n";
    // } else {
    //     cout << "No Points Is Not Ok\n";
    // }

    // // Test Case 3
    // int age3 = 20;
    // int points3 = 650;

    // if (age3 > 18) {
    //     cout << "Yes Age Is Ok\n";
    // } else {
    //     cout << "No Age Is Not Ok\n";
    // }

    // if (points3 > 500) {
    //     cout << "Yes Points Is Ok\n";
    // } else {
    //     cout << "No Points Is Not Ok\n";
    // }
    //=----------------------------------------
    // int num ;
    // cout <<"Enter The number :";
    // cin>>num;
    // if (num<10){
    //     cout <<"00"<<num <<"\n";
    // }
    // else if (num>10&&num<100){
    //     cout <<"0"<<num <<"\n";
    // }
    // else if (num>=100){
    //     cout <<num <<"\n";
    // }
    // else {
    //     cout << "Invalid" ;
    // }
    //=----------------------------------------
    // int by = 82; // by => Birth Year
    // int s = 500; // s => Salary
    // cout <<(by>80?(s<600?"Ok\n":"High\n"):"Not Ok \n");
    //=----------------------------------------
    // int age = 40;
    // int points = 100;

    // if (age > 18)
    // {
    // cout << "Age Is Ok\n";
    // if (points > 50)
    // {
    //     cout << "Points Is Ok\n";
    //     if (sizeof(age) == 4)
    //     {
    //     cout << "Age Data Is 4 Bytes\n";
    //     }
    // }
    // }
    // // Output Needed
    // "Age Data Is 4 Bytes"
    // "Age Is Ok"
    // "Points Is Ok"


//---------------------------------------------
    int arr[] = {2,5,6,1,15};
    int size_1 = sizeof(arr)/sizeof(arr[0]);
    int min = arr[0]  ;
    for (int i = 0; i < size_1; i++)
    {
        if (min>arr[i]){
            min = arr[i];
        }
    }
    
    cout << "The Minimum Of array is : "<< min <<endl;
    return 0;
}
