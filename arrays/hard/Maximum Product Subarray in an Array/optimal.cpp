#include <bits/stdc++.h>
using namespace std;
int maxProduct(vector<int>& nums){
    int n = nums.size();
    if(n==1) return nums[0];
    int currMax = 1, currMin = 1;
    int maxPro = INT_MIN;
    for(int i=0; i<n; i++){
        int prevMax = currMax;
        int prevMin = currMin;
        currMax = max({nums[i], prevMax*nums[i], prevMin*nums[i]});
        currMin = max({nums[i], prevMax*nums[i], prevMin*nums[i]});
        maxPro = max(maxPro, currMax);
    }
    return maxPro;
}
int main(){
    vector<int> nums= {-2, 3, 4};
    int ans = maxProduct(nums);
    cout<<ans<<endl;
}