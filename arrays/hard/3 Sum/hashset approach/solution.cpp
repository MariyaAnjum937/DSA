#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> threeSum(vector<int>& nums){
    int n = nums.size();
    set<vector<int>> uniqueTriplets;
    for(int i=0; i<n-2; i++){
        unordered_set<int> st;
        for(int j=i+1; j<n-1; j++){
            int rem = -(nums[i] + nums[j]);
            if(st.find(rem) != st.end()){
                vector<int> temp = {nums[i], nums[j], rem};
                sort(temp.begin(), temp.end());
                uniqueTriplets.insert(temp);
            }
            st.insert(nums[j]);
        }
    }
    vector<vector<int>> ans(uniqueTriplets.begin(), uniqueTriplets.end());
    return ans;
}
int main(){
    vector<int> nums = {-1,0,1,2,-1,-4};
    vector<vector<int>> ans = threeSum(nums);
    for(auto vec : ans){
        for(int num : vec){
            cout<<num<<" ";
        }
        cout<<endl;
    }
    
}