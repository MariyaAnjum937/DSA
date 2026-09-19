#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> threeSum(vector<int>& nums){
    int n = nums.size();
    vector<vector<int>> ans;
    sort(nums.begin(), nums.end());
    for(int i=0; i<n-2; i++){
        int j = i+1, k = n-1;
        while(j < k){
            int sum = nums[i] + nums[j] + nums[k];
            if(sum == 0){
                ans.push_back({nums[i], nums[j], nums[k]});
                while(j<k && nums[j] == nums[j+1]) j++;
                while(j<k && nums[k] == nums[k-1]) k--;
                j++;
                k--;
            }
            else if(sum<0) j++;
            else k--;
        }
    }
    return ans;
}
int main(){
    vector<int> nums = {-1,0,1,0};
    vector<vector<int>> ans = threeSum(nums);
    for(auto vec : ans){
        for(int num : vec){
            cout<<num<<" ";
        }
        cout<<endl;
    }
}