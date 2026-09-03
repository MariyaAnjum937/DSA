#include<bits/stdc++.h>
using namespace std;

int main(){

    vector<int> nums = {2, 3, 5, -2, 7, -4};

    int n = nums.size();

    int start = 0;
    int startIndex = -1;
    int endIndex = -1;

    int maxSum = INT_MIN;
    int sum = 0;

    for(int i = 0; i < n; i++){

        sum += nums[i];

        if(sum > maxSum){
            maxSum = sum;
            startIndex = start;
            endIndex = i;
        }

        if(sum < 0){
            sum = 0;
            start = i + 1;
        }
    }

    for(int i = startIndex; i <= endIndex; i++){
        cout << nums[i] << " ";
    }

    cout << "\nMaximum Sum: " << maxSum << endl;
}