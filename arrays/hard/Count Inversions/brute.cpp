#include <bits/stdc++.h>
using namespace std;
int CountInversions(vector<int>& nums){
    int n = nums.size();
    int cnt = 0;
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if(nums[i]>nums[j]){
                cnt++;
            }
        }
    }
    return cnt;
}
int main(){
    vector<int> nums = {-10, -5, 6, 11, 15, 17};
    int ans = CountInversions(nums);
    cout<<ans<<endl;
}