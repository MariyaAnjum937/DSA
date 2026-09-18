#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> nums = {1, 2, 1, 1, 3, 2,2};
    int n = nums.size();
    unordered_map<int, int> mp;
    vector<int> res;
    for(int i=0; i<n; i++){
        mp[nums[i]]++;
        if(mp[nums[i]] == n/3+1) res.push_back(nums[i]);
    }

    for(int i=0; i<res.size(); i++){
        cout<<res[i]<<" ";
    }
}