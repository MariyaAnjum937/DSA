#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> threeSum(vector<int>& nums){
    vector<vector<int>> ans;
    int n = nums.size();
    for(int i = 0; i<n; i++){
        for(int j=i+1; j<n; j++){
            for(int k = j+1; k<n; k++){
                int sum = nums[i] + nums[j] + nums[k];
                if(sum == 0){
                    vector<int> triplet = {nums[i], nums[j], nums[k]};
                    sort(triplet.begin(), triplet.end());
                    if(find(ans.begin(), ans.end(), triplet) == ans.end()){
                        ans.push_back(triplet);
                    }
                }
            }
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