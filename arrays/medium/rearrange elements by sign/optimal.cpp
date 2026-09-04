#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> nums = {1,2,-4,-5};
    int n = nums.size();
    vector<int> ans(n,0);
    int positive = 0, negative = 1;
    for(int i=0; i<n; i++){
        if(nums[i]>0){
            ans[positive] = nums[i];
            positive += 2;
        }
        else{
            ans[negative] = nums[i];
            negative += 2;
        } 

    }
    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }
}