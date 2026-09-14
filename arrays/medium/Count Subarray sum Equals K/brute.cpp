#include <bits/stdc++.h>
using namespace std;
int CountSubarrays(vector<int>& nums, int k){
    int cnt = 0;
    int n = nums.size();
    for(int i=0; i<n; i++){
        int sum = 0;
        for(int j=i; j<n; j++){
            sum+=nums[j];
            if(sum == k) cnt++;
        }
    }
    return cnt;
}
int main(){
    vector<int> nums = {3, 1, 2, 4};
    int k = 6;
    int ans = CountSubarrays(nums, k);
    cout<<ans<<endl;
}