#include <bits/stdc++.h>
using namespace std;

int func(vector<int>& nums, int k){
    int n = nums.size();
    // first calaculate the prefix sum 
    int preSum = 0, maxLen = 0;
    unordered_map<int, int> mp;
    for(int i=0; i<n; i++){
        preSum += nums[i];

        if(preSum == k){
            maxLen = i+1;
        }

        if(mp.find(preSum-k) != mp.end()){
            maxLen = max(maxLen, i-mp[preSum-k]);
        }

        if(mp.find(preSum) == mp.end()){
            mp[preSum] = i;
        }

    }
    return maxLen;  

}
int main(){
    vector<int> nums = {10,5,2,7,1,9};
    int k = 15;
    int ans = func(nums, k);
    cout<<ans<<endl;
}