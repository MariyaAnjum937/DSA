#include <bits/stdc++.h>
using namespace std;
int main(){
    vector<int> nums = {1,0,2,0,1,2,1,2,1,2,1,1,0};
    int count1 = 0, count2 = 0, count3 = 0;

    for(int i=0; i<nums.size(); i++){
        if(nums[i]==0) count1++;
        else if(nums[i]==1) count2++;
        else count3++;
    }
    int index = 0;
    while(count1--){
        nums[index++] = 0;
    }
    while(count2--){
        nums[index++] = 1;
    }
    while(count3--){
        nums[index++] = 2;
    }


    for(int num : nums){
        cout<<num<<" ";
    }

    // time complexity = O(n)
    // We traverse the array twice: once to count, once to overwrite. Each operation is O(n).
}