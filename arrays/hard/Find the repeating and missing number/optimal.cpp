#include <bits/stdc++.h>
using namespace std;
vector<int> find(vector<int>& nums){
    long long n = nums.size();
    long long Sn = (n*(n+1))/2;
    long long S2n = (n * (n+1) * (2*n+1))/6;
    long long S = 0, S2 = 0;
    for(int i=0; i<n; i++){
        S += nums[i];
        S2 += nums[i]*nums[i];
    }
    long long val1 = S - Sn;
    long long val2 = S2 - S2n;
    val2 = val2/val1;
    long long x = (val1 + val2)/2;
    long long y = x - val1;
    return {(int)x,(int) y};
}
int main(){
    vector<int> nums = {3, 5, 4, 1, 1};
    vector<int> ans = find(nums);
    for(int num : ans){
        cout<<num<<" ";
    }
    return 0;

}