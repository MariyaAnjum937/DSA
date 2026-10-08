#include <bits/stdc++.h>
using namespace std;
bool canPlaceCows(vector<int>& nums, int stall, int k){
    int n = nums.size();
    int cntCows = 1, lastCow = nums[0];

    for(int i=1; i<n; i++){
        if(nums[i]-lastCow >= stall){
            cntCows++;
            lastCow = nums[i];
        }
    }
    return cntCows >= k;
}
int AggressiveCows(vector<int>& nums, int k){
    int n = nums.size();
    sort(nums.begin(), nums.end());

    for(int i=1; i<nums[n-1]-nums[0]; i++){
        if(canPlaceCows(nums, i, k)){
            continue;
        }else{
            return i-1;
        }
    }
    return -1;
}
int main(){
    vector<int> nums = {1, 2, 4, 8, 9};
    int k = 3;

    cout << AggressiveCows(nums, k) << endl;

    return 0;
}