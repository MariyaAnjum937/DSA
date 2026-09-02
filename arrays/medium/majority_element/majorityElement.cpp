#include <bits/stdc++.h>
using namespace std;
int main(){
    // majority element

    vector<int> nums = {7, 0, 0, 1, 7, 7, 2, 7, 7};
    int maxi = 0, majority = nums[0];
    for(int i=0; i<nums.size(); i++){
        int count = 0;
        for(int j=i; j<nums.size(); j++){
            if(nums[j]==nums[i]){
                count++;
            }
            if(count>nums.size()/2){
                majority = nums[i];
            }
        }
    }
    cout<<majority<<endl;
}