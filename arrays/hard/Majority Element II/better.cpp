#include <bits/stdc++.h>
using namespace std;
vector<int> ME(vector<int>& nums){
    int n = nums.size();
    unordered_map<int, int> mp;
    vector<int> res;
    int el = -1;
    for(int i = 0; i<n; i++){
        mp[nums[i]]++;
    }
    for(auto it : mp){
        if(it.second > n/3){
            res.push_back(it.first);
        }
    }

    return res;
}
int main(){
    vector<int> nums = {1, 2, 1, 1, 3, 2, 2, 2};
    int n = nums.size();
    vector<int> ans = ME(nums);
    for(int num : ans){
        cout<<num<<" ";
    }
}