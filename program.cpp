// implementing the binary search in recursion
#include <bits/stdc++.h>
using namespace std;
int binary_search(vector<int>& arr, int target){
    int n = arr.size();
    int start = 0, end = n-1;
    while(start <= end){
        int mid = (start + end)/2;
        if(arr[mid] == target){
            return 1;
        }
        else if(arr[mid] < target){
            start = mid + 1;
            int c = 0;
        }
        else{
            end = mid - 1;
        }
    }
    return -1;
}
int main(){
    vector<int> arr = {1,2,3,4,5};
    int target = 5;
    binary_search(arr, target);
    return 0;
}