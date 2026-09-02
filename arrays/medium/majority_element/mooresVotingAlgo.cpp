#include <bits/stdc++.h>
using namespace std;

int ME(vector<int>& nums){
    int n = nums.size();
    int count = 0, val = -1;

    for(int i=0; i<n; i++){
        if(count == 0) val = nums[i];
        if(nums[i] == val) count++;
        else count--;
    }
    return val;
}


int main(){
    vector<int> nums = {7, 0, 0, 1, 7, 7, 2, 7, 7};
    int answer = ME(nums);
    cout<<answer<<endl;
}