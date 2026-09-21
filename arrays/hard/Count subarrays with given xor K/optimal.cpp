#include<bits/stdc++.h>
using namespace std;
int countSubarrayGivenXorK(vector<int>& nums, int k){
    int n = nums.size();
    int cnt = 0;
    int preXor = 0;
    unordered_map<int, int> mp;
    mp[0] = 1;
    for(int i=0; i<n; i++){
        preXor ^= nums[i];
        if(mp.find(preXor^k) != mp.end()){
            cnt += mp[preXor ^ k];
        }
        mp[preXor]++;
    }
    return cnt;
}
int main(){
    vector<int> nums = {4, 2, 2, 6, 4};
    int ans = countSubarrayGivenXorK(nums, 6);
    cout<<ans<<endl;
    
}