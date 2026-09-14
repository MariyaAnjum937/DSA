#include <bits/stdc++.h>
using namespace std;
int CountSubarray(vector<int>& nums, int k){
    int n = nums.size();
    int cnt = 0;
    int prefixSum = 0;
    unordered_map<int, int> sumCountMap;
    sumCountMap[0] = 1;
    for(int num  : nums){
        prefixSum += num;

        if(sumCountMap.find(prefixSum-k) != sumCountMap.end()){
            cnt += sumCountMap[prefixSum-k];
        }
        sumCountMap[prefixSum]++;
    }
    return cnt;
}
int main(){
    vector<int> nums = {3, 1, 2, 4};
    int k = 6;
    int ans = CountSubarray(nums, k);
    cout<<ans<<endl;
}