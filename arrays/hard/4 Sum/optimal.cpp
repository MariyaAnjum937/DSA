#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> fourSum(vector<int>& nums, int target){
    int n = nums.size();
    vector<vector<int>> ans;
    // using classical two pointer approach
    sort(nums.begin(), nums.end());
    for(int i=0; i<n-3; i++){
        if(i>0 && nums[i] == nums[i-1]) continue;
        for(int j=i+1; j<n-2; j++){
            if(j>i+1 && nums[j] == nums[j-1]) continue;
            int k = j+1;
            int l = n-1;
            while(k<l){
                long long sum = (long long)nums[i] + (long long)nums[j] + (long long)nums[k] + (long long)nums[l];
                if(sum == target){
                    vector<int> temp = {nums[i], nums[j], nums[k], nums[l]};
                    while(k<l && nums[k] == nums[k+1]) k++;
                    while(k<l && nums[l] == nums[l-1]) l--;
                    ans.push_back(temp);
                    k++;
                    l--;
                }
                else if(sum < target) k++;
                else l--;
            }
        }
    }
    return ans;
}
int main(){
    vector<int> nums = {1,0,-1,0,-2,2};
    vector<vector<int>> ans = fourSum(nums, 0);
    for(auto vec : ans){
        for(int num : vec){
            cout<<num<<" ";
        }
        cout<<endl;
    }
}