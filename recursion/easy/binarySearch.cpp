#include <bits/stdc++.h>
using namespace std;
bool binary_search(vector<int>& arr, int start, int end, int target){
        int n = arr.size();
        if(start > end) return false;

        int mid = (start + end)/2;
        if(arr[mid] == target) return true;

        else if(arr[mid] < target) {
            return binary_search(arr, mid + 1, end, target);
        }
        else {
            return binary_search(arr, start, mid - 1, target);
        }
    
    
}
int main(){
    vector<int> arr = {1,2,3,4,5};
    int target = 6;

    if(binary_search(arr,0, arr.size()-1, target)){
        cout<<"found u re";
    }else{
        cout<<"chal be chal mai nai khelra, tu to ghar jaakar so bhi gaya aur mai tujhe dhund raha hoo!";
    }
}