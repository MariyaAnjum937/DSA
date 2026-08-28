#include <bits/stdc++.h>
using namespace std;

bool sortedRotated(vector<int>& nums){
    int n = nums.size();
    int count = 0;
    for(int i=0; i<n; i++){
        if(nums[i]>nums[(i+1)%n]) count++;
    }
    if(count<=1) return true;
    else return false;
}
int main(){
    vector<int> nums = {3,4,5,1,2};
    cout<<(sortedRotated(nums) ? "sorted" : "not sorted");
    
}