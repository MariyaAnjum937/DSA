#include <bits/stdc++.h>
using namespace std;

int func(vector<int>& nums, int k){
    int i=0, sum= 0, maxi = 0;
    for(int j=0; j<nums.size(); j++){
        sum += nums[j];

        while(sum>k){
            sum -= nums[i];
            i++;
        }

        if(sum == k){
            maxi = max(maxi, j-i+1);
        }
    }
    return maxi;
}
int main(){
    vector<int> nums = {10, 5, 2, 7, 1, 9};
    int k =15;
    int ans = func(nums,k);
    cout<<ans<<endl;
    
    
}