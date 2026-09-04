#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> nums = {1,2,-4,-5};
    int n = nums.size();

    vector<int> positives;
    vector<int> negatives;
    for(int i=0; i<n; i++){
        if(nums[i]>0) positives.push_back(nums[i]);
        else negatives.push_back(nums[i]);
    }

    for(int i=0; i<n/2; i++){
        nums[2*i] = positives[i];
        nums[2*i+1] = negatives[i];
    }
    for(int i=0; i<n; i++){
        cout<<nums[i]<<" ";
    }
    
}