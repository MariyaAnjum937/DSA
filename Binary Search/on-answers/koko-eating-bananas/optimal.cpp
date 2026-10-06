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
    int low = 1, high = *max_element(nums.begin(), nums.end());
    int ans = -1; 
    while(low <= high){
        
        int mid = low + (high - low)/2;
        int totalHours = caclHours(nums, mid);
        if(totalHours <= h){
            ans = mid;
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }
    return ans;
}
int main(){
    vector<int> nums = {30,11,23,4,20};
    int ans = kokoEatingHowMany(nums, 5);
    cout<<ans<<endl;
}