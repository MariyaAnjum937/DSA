#include <bits/stdc++.h>
using namespace std;
int func(vector<int>& nums, int k){
    int n = nums.size();
    unordered_map<int, int> mp;
    int preSum = 0, maxLen = 0;
    mp[0] = -1;
    for(int i=0; i<n; i++){
        preSum += nums[i];
        if(preSum == k) return i+1;
        int rem = i-preSum;
        if(mp.find(rem) != mp.end()){
            maxLen = max(maxLen, mp[preSum]);
        }
        else{
            mp[preSum] = i;
        }
        
    }
    return maxLen;
}
int main(){
    vector<int> nums = {6, -2, 2, -8, 1, 7, 4, -10};
    int ans = func(nums, 0);
    cout<<ans<<endl;

}