
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void helper(vector<int>& nums, vector<int>& res,
                vector<vector<int>>& ans, int i) {

        int n = nums.size();

        // Base case
        if (i == n) {
            ans.push_back(res);
            return;
        }

        // Choice 1: Include current element
        res.push_back(nums[i]);
        helper(nums, res, ans, i + 1);

        // Backtrack
        res.pop_back();

        // Choice 2: Exclude current element
        helper(nums, res, ans, i + 1);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> res;

        helper(nums, res, ans, 0);

        return ans;
    }
};

int main() {
    vector<int> nums = {1, 2, 3};

    Solution obj;
    int target = 3;

    vector<vector<int>> result = obj.subsets(nums);

   

    for (auto subset : result) {
        int sum = 0;
        for(int num : subset){
            sum += num;
            
        }
        if(sum == target){
            for(int num : subset){
                cout<<num<<" ";
            }
            cout<<endl;
            
        }
    }

    return 0;
}
