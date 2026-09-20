#include <bits/stdc++.h>
using namespace std;
int longestSubarrayZeroSum(vector<int>& nums){
    int n = nums.size();
    int maxLength = 0;
    for(int i=0; i<n; i++){
        int sum = 0;
        for(int j=i; j<n; j++){
            sum += nums[j];
            if(sum == 0){
                int length = j-i+1;
                maxLength = max(maxLength, length);
            }
        }
    }
    return maxLength;
}
int main(){
    vector<int> nums = {9, -3, 3, -1, 6, -5};
    int ans = longestSubarrayZeroSum(nums);
    cout<<ans<<endl;
}