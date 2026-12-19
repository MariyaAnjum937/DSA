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
        helper(nums, index+1, current, ans);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        
        vector<vector<int>> ans;
        vector<int> current;
        helper(nums, 0, current, ans);
        return ans;
    }
