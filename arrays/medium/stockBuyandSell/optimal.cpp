#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> prices = {7,1,5,3,6,4};
    int n = prices.size();
    int bestBuy = prices[0];
    int maxProfit = INT_MIN;
    for(int i=1; i<n; i++){
        if(prices[i]>bestBuy){
            int profit = prices[i] - bestBuy;
            maxProfit = max(profit, maxProfit);
        }
        bestBuy = min(bestBuy, prices[i]);
    }
    cout<<maxProfit<<endl;
    
}