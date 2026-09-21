#include <bits/stdc++.h>
using namespace std;
vector<int> find(vector<int>& nums){
    int n = nums.size();
    vector<int> res;
    unordered_map<int, int> mp;
    for(int i=0; i<n; i++){
        mp[nums[i]]++;
    }
    int repeating = -1, missing = -1;
    for(int i=1; i<=n; i++){
        if(mp[i] == 2) repeating = i;
        else if(mp[i] == 0) missing = i;
    }
    if(missing != -1 && repeating != -1){
        res.push_back(repeating);
        res.push_back(missing);
        return res;
    }
    
    return {-1, -1};
}
int main(){
    vector<int> nums = {3, 5, 4, 1, 1};
    vector<int> ans = find(nums);
    for(int num : ans){
        cout<<num<<" ";
    }
}