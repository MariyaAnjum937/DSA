#include <bits/stdc++.h>
using namespace std;
int maxProduct(vector<int>& nums){
    int n = nums.size();
    int maxPro = INT_MIN;
    
    for(int i=0; i<n; i++){
        int pro = 1;
        for(int j=i; j<n; j++){
            pro *= nums[j];
            maxPro = max(maxPro, pro);
        }
    }
    return maxPro;
}
int main(){
    vector<int> nums = {0,10,10,10,10,10,10,10,10,10,-10,10,10,10,10,10,10,10,10,10,0};
    int ans = maxProduct(nums);
    cout<<ans<<endl;
}