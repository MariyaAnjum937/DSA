#include <bits/stdc++.h>
using namespace std;
void rotateR(vector<int>& nums, int k){
    int n = nums.size();
    // first store k elements into an temp array
    vector<int> temp(k);
    for(int i=0; i<k; i++){
        temp[i] = nums[n-k+i];
    }

    // shift the n-k elements to the right
    for(int j= n-k-1; j>=0; j--){
        nums[j+k] = nums[j];
    }

    // paste the temp elements back into the original array
    for(int i=0; i<k; i++){
        nums[i] = temp[i];
    }

}

int main(){
    vector<int> nums = {1,2,3,4,5,6,7};
    rotateR(nums, 3);
    for(int num : nums){
        cout<<num<<" ";
    }
    return 0;
}