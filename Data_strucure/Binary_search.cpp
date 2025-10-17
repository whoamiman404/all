#include<iostream>
using namespace std;

int Binary_Search(int arr[], int left, int right, int value) {
    int mid;
    while (left <= right) {
        mid = (left + right) / 2;
        if (value > arr[mid]) {
            left = mid + 1; 
        } 
        else if (value < arr[mid]) {
            right = mid - 1; 
        } 
        else {
            return mid; 
        }
    }
    return -1;
}

int main() {
    int arr[] = {12, 12, 13, 14, 15, 16, 17};
    int s = sizeof(arr) / sizeof(arr[0]);
    
    for (int i = 0; i < s; i++) {
        cout << arr[i] << " ";
    }

    int left = 0;
    int right = s - 1;
    int value;
    cout << "\nEnter Number to Search: ";
    cin >> value;
    int res = Binary_Search(arr, left, right, value);
    if (res >= 0) {
        cout << "The Index: " << res;
    } 
    else {
        cout << "Sorry Not Found";
    }
}
