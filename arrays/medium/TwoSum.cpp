#include <bits/stdc++.h>
using namespace std;
vector<int> func(vector<int>& nums, int target){
    // use of a hasmap
    int n = nums.size();
    unordered_map<int, int> mp;
    
    for(int i=0; i<n; i++){
        int rem = target-nums[i];
        if(mp.find(rem) != mp.end()){
            return {mp[rem],i};
        }
        mp[nums[i]] = i;
    }
    return {-1, -1};
}

int main(){
    vector<int> nums = {3,4,5,6};
    int target = 7;
    vector<int> ans = func(nums, target);
    for(int num : ans){
        cout<<num<<endl;
    }
    return 0;
}