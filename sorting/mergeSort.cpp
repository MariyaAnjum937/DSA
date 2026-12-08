#include <bits/stdc++.h>
using namespace std;
void merging(vector<int>& arr, int low, int mid, int high){
    
    vector<int> temp;
    int p1 = low, p2 = mid+1;
    while(p1<=mid && p2<=high){
        if(arr[p1] < arr[p2]){
            temp.push_back(arr[p1]);
            p1++;
        }
        else if(arr[p2] < arr[p1]){
            temp.push_back(arr[p2]);
            p2++;
        }
    }
    while(p1<=mid){
        temp.push_back(arr[p1]);
        p1++;
    }
    while(p2<=high){
        temp.push_back(arr[p2]);
        p2++;
    }
    for (int i = low; i <= high; i++) {
        arr[i] = temp[i - low];
    }
    
}
void mergeSort(vector<int>& arr, int low, int high){
    if(low < high){
        int mid = (low + high)/2;
        mergeSort(arr, low, mid);
        mergeSort(arr, mid+1, high);
        merging(arr, low, mid, high);
    }
    
}
int main(){

    vector<int> arr = {5,6,8,1,2,3};
    mergeSort(arr, 0,5);
    for(int num : arr){
        cout<<num<<" ";
    }
}