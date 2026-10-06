#include <bits/stdc++.h>
using namespace std;
int caclHours(vector<int>& nums, int bananas){
    int n = nums.size();
    int hours = 0;
    for(int i=0; i<n; i++){
        hours += ceil((double)nums[i]/(double)bananas);
    }
    return hours;
}
int kokoEatingHowMany(vector<int>& nums, int h){
    int n = nums.size();
    int ans = INT_MAX; 
    int maxi = *max_element(nums.begin(), nums.end());
    for(int i=1; i<=maxi; i++){
        int totalHours = caclHours(nums, i);
        if(totalHours <= h){
            ans = min(ans, i);
        }
    }
    return ans;
    
}
int main(){
    vector<int> nums = {3,6,7,11};
    int ans = kokoEatingHowMany(nums, 8);
    cout<<ans<<endl;
}