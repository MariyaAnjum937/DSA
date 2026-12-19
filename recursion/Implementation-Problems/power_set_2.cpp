#include <bits/stdc++.h>
using namespace std;


    void helper(vector<int>& nums, int index, vector<int>& current, vector<vector<int>>& ans){

        // base condition
        if(index == nums.size()){
            ans.push_back(current);
            return;
        }

        // including the element
        current.push_back(nums[index]);
        helper(nums, index+1, current, ans);
        current.pop_back();
        int idx = index+1;
        while(idx < nums.size() && nums[idx] == nums[index]){
            idx+=1;
        }

        helper(nums, idx, current, ans);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        vector<int> current;
        helper(nums, 0, current, ans);
        return ans;
    }
