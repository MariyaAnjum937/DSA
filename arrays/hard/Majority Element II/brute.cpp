#include <bits/stdc++.h>
using namespace std;
int majorityElement(vector<int>& nums){
    int n = nums.size();
    int cnt = 0;
    int el = -1;
    for(int i=0; i<n; i++){
        if(cnt == 0) el = nums[i];
        if(el == nums[i]) cnt++;
        else cnt--;
    }
    int cntt = 0;
    for(int num : nums){
        if(num == el) cntt++;
    }

    if(cntt>n/3) return el;
    else -1;
}
int main(){
    vector<int> nums = {1, 2, 1, 1, 3, 2};
    int ans = majorityElement(nums);
    cout<<ans<<endl;
}