#include <bits/stdc++.h>
using namespace std;
void combination_sum(vector<int>& nums, int idx, int sum, int target,vector<int>& curr, vector<vector<int>>& ans){
    if(sum == target) {
        ans.push_back(curr);
        return;
    }

    if(idx == nums.size() || sum > target) {
        return;
    }

    
    curr.push_back(nums[idx]);
    sum += nums[idx];
    combination_sum(nums, idx+1, sum, target, curr, ans);
    sum -= nums[idx];
    curr.pop_back();

    int next = idx + 1;
    while(next<nums.size() && nums[next]==nums[idx]){
        next++;
    }
    combination_sum(nums, next, sum, target, curr, ans);
    
}
int main(){

    vector<int> nums = {2, 1, 2, 7, 6, 1, 5};
    int target = 8;
    vector<int> curr;
    vector<vector<int>> ans;
    sort(nums.begin(), nums.end());
    combination_sum(nums, 0, 0, target, curr, ans);

    for(vector<int> vec : ans){
        for(int num : vec){
            cout<<num<<" ";
        }
        cout<<endl;
    }
}