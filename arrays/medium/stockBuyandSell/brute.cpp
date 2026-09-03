#include <bits/stdc++.h>
using namespace std;

int main() {

    vector<int> prices = {7, 1, 5, 3, 6, 4};
    int n = prices.size();

    int maxProfit = 0;

    for (int i = 0; i < n - 1; i++) {

        int buy = prices[i];

        for (int j = i + 1; j < n; j++) {

            int profit = prices[j] - buy;

            maxProfit = max(maxProfit, profit);
        }
    }

    cout << maxProfit << endl;
}