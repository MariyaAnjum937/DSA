#include<bits/stdc++.h>
using namespace std;
int printSum(vector<int>& arr, int i){
    if(i == arr.size()) return 0;

    return arr[i]+printSum(arr, i+1);
}
int main(){
    // trying to find the sum of n numbers using recursion

    vector<int> arr = {1,2,3,4,5};

    cout<<printSum(arr,0);
}