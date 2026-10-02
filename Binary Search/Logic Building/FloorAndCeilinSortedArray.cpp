#include <bits/stdc++.h>
using namespace std;
vector<int> floorandCeil(vector<int>& nums, int x){
    int n = nums.size();
    int low = 0, high = n-1;
    vector<int> ans = {-1, -1};
    while(low <= high){
        int mid = low + (high - low)/2;
        if(nums[mid] == x) {
            ans[0] = x;
            ans[1] = x;
            return ans;
        }
        else if(nums[mid] > x) {
            ans[1] = nums[mid];
            high = mid - 1;
        }
        else {
            ans[0] = nums[mid];
            low = mid + 1;
        }
    }
    return ans;
}
int main(){
    vector<int> nums = {3, 4, 4, 7, 8, 10};
    int x = 5;
    vector<int> floor_and_ceil = floorandCeil(nums, x);
    for(int num : floor_and_ceil){
        cout<<num<<" ";
    }
}