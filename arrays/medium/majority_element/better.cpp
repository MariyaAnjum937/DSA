#include<bits/stdc++.h>
using namespace std;
int func(vector<int>& nums){
    int n = nums.size();

    unordered_map<int, int> mp;
    for(int i=0; i<n; i++){
        mp[nums[i]]++;
        if(mp[nums[i]] >= n/2) return nums[i];
    }
    return -1;
}
int main(){
    vector<int> nums = {7, 0, 0, 1, 7, 7, 2, 7, 7};
    int ans = func(nums);
    cout<<ans<<endl;
}