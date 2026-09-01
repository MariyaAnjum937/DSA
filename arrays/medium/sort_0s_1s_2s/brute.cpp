#include <bits/stdc++.h>
using namespace std;

int main(){
    vector<int> nums = {1,0,2,1,0};
    sort(nums.begin(), nums.end());
    for(int num : nums){
        cout<<num<<" ";
    }
    // time complexity => O(nlogn);
}