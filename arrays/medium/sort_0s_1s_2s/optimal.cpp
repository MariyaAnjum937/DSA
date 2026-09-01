#include <bits/stdc++.h>
using namespace std;
void DNF(vector<int>& nums){
    int n = nums.size();
    int low = 0, mid = 0, high = n-1;
    while(mid<=high){
        if(nums[mid]==0){
            swap(nums[low], nums[mid]);
            mid++;
            low++;
        }
        else if(nums[mid]==1){
            mid++;
        }
        else{
            swap(nums[mid], nums[high]);
            high--;
        }
    }
}
int main(){
    vector<int> nums = {1,0,1,1,1,2,2,0,0,0,2,1,2};
    DNF(nums);
    for(int num : nums){
        cout<<num<<" ";
    }
    cout<<endl;
}