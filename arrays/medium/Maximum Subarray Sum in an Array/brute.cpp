#include <bits/stdc++.h>
using namespace std;

int main(){
    // the most brute is to run 3 loops
    vector<int> nums = {-2, -3, -7, -2, -10, -4};
    int n = nums.size(), max_sum = INT_MIN;
    for(int i=0; i<n; i++){
        int sum = 0;
        for(int j=i; j<n-1; j++){
            sum += nums[j];
            max_sum = max(sum, max_sum);
        }
    }
    cout<<max_sum<<endl;
}