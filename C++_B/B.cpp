#include<iostream>
using namespace std;
int main (){
        int fact = 1 ;
        int num ;
        cout << " Enter The Number To Get Factorial: ";
        cin>> num;
        for (int i = 1; i <= num; i++){
            fact *= i;
        }
        cout << "The Factorial Number Is : "<< fact << endl;
        return 0 ;
}