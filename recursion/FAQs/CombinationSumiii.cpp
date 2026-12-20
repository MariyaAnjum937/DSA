    #include <bits/stdc++.h>
    using namespace std;
    void helper(int k, int target, int idx, vector<int>& curr, vector<vector<int>>& ans){
        if(curr.size()==k && target == 0){
            ans.push_back(curr);
            return;
        }
        if(target < 0 || idx > 9|| curr.size()==k){
            return;
        }

        curr.push_back(idx);
        helper(k,target-idx, idx+1, curr, ans);
        curr.pop_back();

        helper(k,target, idx+1, curr, ans);
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ans;
        vector<int> curr;
        helper(k,n,1,curr, ans);

        return ans;


    }
