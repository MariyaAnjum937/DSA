#include <bits/stdc++.h>
using namespace std;
int find_kth_missing_positive_number(vector<int>& nums, int k){
    int n = nums.size();

    for(int i=0; i<n; i++){
        if(nums[i] <=k){
            k++;
        }else{
            break;
        }
    }
    return k;
}
int main(){
    vector<int> nums = {2,3,4,7,11};
    int k = 5;
    int ans = find_kth_missing_positive_number(nums, k);
    cout<<ans<<endl;
}