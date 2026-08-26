#include <bits/stdc++.h>
using namespace std;
int func(vector<int>& nums, int k){
    int n = nums.size();
    int preSum = 0, count = 0;
    unordered_map<int, int> mp;
    mp[0] = 1;
    for(int i = 0; i<n; i++){
        preSum += nums[i];
        int rem = preSum - k;
        if(mp.find(rem) != mp.end()){
            count += mp[rem];
        }
        mp[preSum]++;
    }
    return count;
}
int main(){
    vector<int> nums = {2,0,0,3};
    int k = 3;
    int ans = func(nums, k);
    cout<<ans<<endl;
}