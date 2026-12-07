#include <bits/stdc++.h>
using namespace std;

void printNums(vector<int> arr, int i){
    if(i == arr.size()){
        return;
    }
    cout<<arr[i]<<" ";
    printNums(arr, i+1);
}

int main(){
    //  trying to print the array elements using recursion

    vector<int> arr = {1,2,3,4,5};

    printNums(arr,0);
}