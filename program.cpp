#include <bits/stdc++.h>
using namespace std;
int main(){
    // next permutation
    vector<int> nums = {3,2,1};
    int n = nums.size();
    int pivot = -1;
    // Step 1 - Find where we can increase
    for(int i=n-2; i>=0; i-- ){
        if(nums[i]<nums[i+1]){
            pivot = i;
            break;
        }
    }
    if(pivot == -1){
        reverse(nums.begin(), nums.end());
    }

    else{
        // Step 2 — Replace it with the smallest number bigger than it
        for(int i = n-1; i>=0; i--){
            if(nums[i]>nums[pivot]){
                swap(nums[pivot], nums[i]);
                break;
            }
            
        }
        //Step 3 — Make everything after it as small as possible
        reverse(nums.begin()+pivot+1, nums.end());
    }

    for(int i=0; i<n; i++){
        cout<<nums[i]<<" ";
    }
   
}