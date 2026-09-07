#include <bits/stdc++.h>
using namespace std;
int main(){
    // stock buy and sell
    vector<int> nums = {7,1,5,3,6,4};
    int n = nums.size();
    int bestBuy = nums[0], maxProfit = INT_MIN;
    for(int i=1; i<n; i++){
        bestBuy = min(bestBuy, nums[i]);
        int profit = nums[i] - bestBuy;
        maxProfit = max(maxProfit, profit);
    }
    cout<<maxProfit<<endl;
}