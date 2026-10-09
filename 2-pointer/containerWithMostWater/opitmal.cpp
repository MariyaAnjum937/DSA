#include <bits/stdc++.h>
using namespace std;

int containerWithMostWater(vector<int>& nums){

    int n = nums.size();
    int maxWater = 0;

    int leftP = 0, rightP = n-1;

    while(leftP < rightP){

        int length = min(nums[leftP], nums[rightP]);
        int breadth = rightP - leftP;
        int water = length * breadth;
        maxWater = max(maxWater, water);

        nums[leftP] < nums[rightP] ? leftP++ : rightP--;
    }
    return maxWater;
}
int main(){
    vector<int> nums = {1,8,6,2,5,4,8,3,7};
    int maxWater = containerWithMostWater(nums);
    cout << maxWater << endl;
    vector<int> arr = {1,1};
    cout<< containerWithMostWater(arr)<<endl;
}