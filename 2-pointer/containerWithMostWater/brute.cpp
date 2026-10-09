#include <bits/stdc++.h>
using namespace std;

int containerWithMostWater(vector<int>& nums){

    int n = nums.size();
    int maxWater = INT_MIN;
    for(int i=0; i<n-1; i++){
        for(int j=i+1; j<n; j++){
            // for calculating the water, the 2 parameters are :
            // height : which is determined by the smallest wall
            int height = min(nums[i], nums[j]);
            // breadt : the distance between the i and j
            // which can be done by j - i ;
            int breadth = j - i;
            maxWater = max(maxWater, height*breadth);
            
        }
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