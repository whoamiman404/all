#include<iostream>
using namespace std;
int main(){
    int n;
    cout << "Enter The Number Of Procesess : ";
    cin >> n ;
    int process[n];
    for(int i = 0 ; i < n ; i++){
        cout << "Enter The Number of P"<<i+1<<": ";
        cin >> process[i];
    }
    
}