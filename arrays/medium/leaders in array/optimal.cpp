#include <bits/stdc++.h>
using namespace std;
vector<int> leaders_in_array(vector<int>& nums){
    int n = nums.size();
    vector<int> leaders;
    leaders.push_back(nums[n-1]);
    int maxi = n-1;
    for(int i = n-2; i>=0; i--){
        if(nums[i]>nums[maxi]){
            leaders.push_back(nums[i]);
            maxi = i;
        }
    }
    return leaders;
}

int main(){
    vector<int> nums = {10, 22, 12, 3, 0, 6};
    vector<int> ans = leaders_in_array(nums);
    cout<<"the leaders in the array are: "<<endl;
    reverse(ans.begin(), ans.end());
    for(int num : ans){
        cout<<num<<" ";
    }
    cout<<endl;
}