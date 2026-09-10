#include <bits/stdc++.h>
using namespace std;
int func(vector<int>& nums){
    int n = nums.size();
    int lastSmallest = nums[0];
    int longest = INT_MIN;
    int currCount = 1;
    for(int i=1; i<n;  i++){
        if(nums[i]-1 == lastSmallest){
            currCount += 1;
            lastSmallest = nums[i];
        }
        else if(lastSmallest != nums[i]){
            currCount = 1;
            lastSmallest = nums[i];
        }
        longest = max(longest, currCount);
    }
    return longest;
}
int main(){
    vector<int> nums = {1,1,1,2,2,3,4,5,11,12,13,13,13,14,15,16,17,18,19};
    int ans = func(nums);
    cout<<ans<<endl;
}