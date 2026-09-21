#include <bits/stdc++.h>
using namespace std;
vector<int> find(vector<int>& nums){
    int n = nums.size();
    vector<int> res;
    
    int repeating, missing;
    for(int i=1; i<=n; i++){
        int cnt = 0;
        for(int j=0; j<n; j++){
            if(nums[j] == i) cnt++;
        }
        if(cnt == 2) repeating = i;
        else if(cnt == 0) missing = i;
    }
    res.push_back(repeating);
    res.push_back(missing);
    return res;

}
int main(){
    vector<int> nums = {3, 5, 4, 1, 1};
    vector<int> ans = find(nums);
    for(int num : ans){
        cout<<num<<" ";
    }

}