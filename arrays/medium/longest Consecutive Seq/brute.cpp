#include <bits/stdc++.h>
using namespace std;

int longestConsecutiveSeq(vector<int>& nums){
    int n = nums.size();
    int maxLength = 0;
    
    for(int i = 0; i<n; i++){
        int current = nums[i];
        int len = 1;
        
        for(int j=i; j<n; j++){
            if(nums[j] == current+1){
                current = nums[j];
                len++;
                maxLength = max(maxLength, len);
            }
        }
    }
    return maxLength;
}
int main(){
    vector<int> nums = {1,2,3,4,6,7,8,9,10};
    int ans = longestConsecutiveSeq(nums);
    cout<<ans<<endl;
}