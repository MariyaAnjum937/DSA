#include <bits/stdc++.h>
using namespace std;
int longestSubarrayZeroSum(vector<int>& nums){
    int n = nums.size();
    unordered_map<int, int> mp;
    int sum = 0;
    int maxLenth = 0;
    for(int i=0; i<n; i++){
        sum += nums[i];
        if(mp.find(sum) != mp.end()){
            int lenth = i - mp[sum];
            maxLenth = max(maxLenth, lenth);
        }
        else mp[sum] = i;
    }
    return maxLenth;
}
int main(){
    vector<int> nums = {9, -3, 3, -1, 6, -5};
    int ans = longestSubarrayZeroSum(nums);
    cout<<ans<<endl;
}