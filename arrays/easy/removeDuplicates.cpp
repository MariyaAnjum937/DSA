#include <bits/stdc++.h>
using namespace std;
int removeDup(vector<int>& nums){
    int n = nums.size();
    int i = 0;
    for(int j=1; j<n; j++){
        if(nums[i]!=nums[j]){
            i++;
            nums[i] = nums[j];
        }
        
    }
    return i;
}

int main(){
    vector<int> nums = {1,1,2,2,2,3,3,3,4,5};
    int idx = removeDup(nums);
    for(int i=0; i<idx; i++){
        cout<<nums[i]<<" ";
    }
    return 0;
}