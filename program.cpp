#include <bits/stdc++.h>
using namespace std;
void helper(vector<int>& nums, int idx, vector<int>& store, vector<vector<int>>& ans, int sum, int target){
    if(sum == target){
        ans.push_back(store);
        return;
    }
    if(idx == nums.size()){
        return;
    }
    

    store.push_back(nums[idx]);
    sum += nums[idx];
    helper(nums, idx+1, store, ans, sum, target);
    store.pop_back();
    sum -= nums[idx];

    helper(nums, idx+1, store, ans, sum, target);
    

}
int main(){
    vector<int> nums = {1,2,3,4,5,6};
    vector<int> store;
    vector<vector<int>> ans;
    helper(nums, 0, store, ans, 0, 6);
    for(vector<int> vec : ans){
        for(int num : vec){
            cout<<num<<" ";
        }
        cout<<endl;
    }

}