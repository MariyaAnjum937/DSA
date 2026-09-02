#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> nums = {2, 3, 5, -2, 7, -4};
    int n = nums.size();
    int maxSum=INT_MIN, sum = 0;
    for(int i=0; i<n; i++){
        sum += nums[i];
        if(sum<0) sum = 0;
        if(sum>maxSum) maxSum = sum;
    }
    cout<<maxSum<<endl;
}