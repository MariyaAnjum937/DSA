#include <bits/stdc++.h>
using namespace std;
bool canPlaceCows(vector<int>& nums, int mid, int k){
    int n = nums.size();

    int lastCow = nums[0], cntCows = 1;

    for(int i=1; i<n; i++){
        if(nums[i] - lastCow >= mid){
            cntCows++;
            lastCow = nums[i];
        }
    }
    return cntCows >= k;
}
int AggressiveCows(vector<int>& nums, int k){
    int n = nums.size();
    sort(nums.begin(), nums.end());

    int low = 1, high = nums[n-1] - nums[0];
    int ans = -1;

    while(low <= high){

        int mid = low + (high - low)/2;
    
        if(canPlaceCows(nums, mid, k)){
            ans = mid;
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }
    return ans;
    // instead of returning ans, we can also return the high
    // because we started at a range low=1 where it was possible and at high whivh was not
    // therefore  they end up at opposite polarity and then high points at the correct answer.
}
int main(){
    vector<int> nums = {1, 2, 4, 8, 9};
    int k = 3;

    cout << AggressiveCows(nums, k) << endl;

    return 0;
}