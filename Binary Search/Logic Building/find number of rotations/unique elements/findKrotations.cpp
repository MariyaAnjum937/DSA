#include<bits/stdc++.h>
using namespace std;
int findKrotations(vector<int>& nums){
    int n = nums.size();
    int low = 0, high = n-1;
    int ans = INT_MAX;
    int idx = -1;

    while(low <= high){
        int mid = low + (high- low)/2;
        // this portion of array is sorted
        if(nums[low] <= nums[high]){
            if(nums[low] < ans){
                ans = nums[low];
                idx = low;
                break;
            }
        }

        //check if left half is sorted and pick the minimum and eleiminate the left half

        if(nums[low] <= nums[mid]){
            if(nums[low] < ans){
                ans = nums[low];
                idx = low;
            }
            low = mid + 1;
        }
        else{
            if(nums[mid] < ans){
                ans = nums[mid];
                idx = mid;
            }
            high = mid - 1;
        }
    }
    return idx;
}
int main(){
    vector<vector<int>> tests = {
        {4, 5, 6, 7, 0, 1, 2},     // rotated
        {3, 4, 5, 1, 2},           // rotated
        {6, 7, 8, 9, 1, 2, 3, 4}, // rotated
        {2, 3, 4, 5, 1},           // rotated
        {5, 1, 2, 3, 4},           // rotated

        {1, 2, 3, 4, 5},           // not rotated
        {1},                        // single element
        {1, 2},                     // not rotated
        {2, 1},                     // rotated

        {10, 20, 30, 40, 50, 5},   // rotated
        {50, 60, 70, 10, 20, 30, 40}, // rotated

        {100, 200, 300, 400, 50, 60, 70, 80, 90}
    };

    for(auto nums : tests){
        int idx = findKrotations(nums);

        cout << "Array: ";
        for(int x : nums)
            cout << x << " ";

        cout << "\nno of rotations: " << idx;

        cout << "\n-------------------------\n";
    }

    return 0;
}