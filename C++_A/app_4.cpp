// array <int , 5> nums {10,20,30,40,50};
//islower
//isupper
//isspaces
//tolower
//toupper
//min 
//max
//count
// We must Don't Forget The overlouding
//vector <int > nums_1 {10, 20, 30, 40, 50};
//to use array in vector
// void calc(array<int, 4> arr, int counter) {
//     int result = 0;
//     for (int i = 0; i < counter; i++) {
//         result += arr[i];
//     }
//     cout << "The Result Is class: " << result << "\n";
// }
// void calc(vector<int > arr ) {
//     int result = 0;
//     for (int i = 0; i < arr.size(); i++) {
//         result += arr[i];
//     }
//     cout << "The Result Is profitional : " << result << "\n";
// }
    // int nums[] = {10, 20, 30};
    
    

    // vector <int > nums1={100 ,200, 300, 400, 500, 600};
    // array<int, 4> numsarray = {100, 200, 300, 400};
    // int sizenum = numsarray.size();
    // calc(numsarray, sizenum);
    // cout << "---------------\n";
    // calc(nums1);
    // vector <int> nums ={10,20,30,40};
    // vector <int> ::iterator frist = nums.begin();
    // vector <int> ::iterator last = nums.end()-1;
    // cout <<"The Frist iterator: "<<*frist<<"\n";
    // cout <<"The second iterator: "<<frist[1]<<"\n";
    // cout <<"The second iterator: "<<frist[2]<<"\n";
    // cout <<"The last iterator: "<<*last<<"\n";    
    // cout <<"The Before last iterator: "<<*(last-1)<<"\n";    
    // cout <<"The Before Before last iterator: "<<*(last-2)<<"\n";    
    // advance(frist,3);
    // cout <<"The Frist2 iterator: "<<*frist<<"\n";
    // advance(frist,-2);
    // cout <<"The Frist-2 iterator: "<<*frist<<"\n";
    // vector<int >nums= {10,20,30,40};
    // vector <int>::iterator it;
    // for(it=nums.begin();it<nums.end();it++){
    //     cout << *it<<"\n";
    // }
    // cout << "\n--------------------------\n";
    // for (it = nums.end()-1   ; it >= nums.begin() ;it--){
    //     cout << *it << "\n";
    // }
    // cout << "\n----------------------------\n";
    // for (int val  : nums){
    //     cout << val <<"\n";
    // }
#include<array>
#include<iostream>
#include<string.h>
#include<cmath>
#include<cctype>
#include<algorithm>
#include<vector>
using namespace std;

int main() {
    vector <int>nums = {10,20,30,40,50,-10,-20, 20,-30,-40,-50};
    vector<int>::iterator it ;
    int val=20;
    int counter_time = count(nums.begin(),nums.end(),val);
    cout << "The Count Is : "<<counter_time<<"\n";
    cout << "=================\n";
    for(int val1 : nums){
        cout << val1 <<"\n";
    }
    cout << "=================\n";
    sort(nums.begin(),nums.end());
    for(int val1 : nums){
        cout << val1 <<"\n";
    }
    cout << "=================\n";
    reverse(nums.begin(),nums.end());
    for(int val1 : nums){
        cout << val1 <<"\n";
    }
    return 0;
}