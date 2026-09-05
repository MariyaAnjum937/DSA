#include <bits/stdc++.h>
using namespace std;
void nextPermutation(vector<int>& nums){
    int n = nums.size();
    // step 1 : finding the pivot
    int pivot = -1;
    for(int i=n-2; i>=0; i--){
        if(nums[i]<nums[i+1]){
            pivot = i;
            break;
        }
    }

    if(pivot == -1){
        reverse(nums.begin(), nums.end());
    }
    else{
        // step 2 : swap the right most and the pivot
        for(int i = n-1; i>=0; i--){
            if(nums[i] > nums[pivot]){
                swap(nums[i], nums[pivot]);
                break;
            }
        }

        // step 3 : reverse the remainig from pivot+1 and end
        int i = pivot + 1, j = n-1;
        while(i<=j){
            swap(nums[i], nums[j]);
            i++;
            j--;
        }
    }
}
int main(){
    vector<int> nums = {1,2,3,5,4};
    nextPermutation(nums);
    for(int i=0; i<nums.size(); i++){
        cout<<nums[i]<<" ";
    }
    return 0;
}