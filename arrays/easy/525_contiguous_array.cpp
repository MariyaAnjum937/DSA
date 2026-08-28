#include <bits/stdc++.h>
using namespace std;
int func(vector<int>& nums){
    int n = nums.size();
    int maxLen = 0;
    int sum = 0;
    unordered_map<int, int> mp;
    mp[0] = -1;
    for(int i=0; i<n; i++){
        if(nums[i] == 0) sum--;
        else sum++;
        
        if(mp.find(sum) == mp.end()){
            mp[sum] = i;
        }
        else{
            maxLen = max(maxLen, i-mp[sum]);
        }
    }
    return maxLen;
}
int main() {
	// your code goes here
	vector<int> nums = {0,0,1};
	int ans = func(nums);
	cout<<ans<<endl;

}
