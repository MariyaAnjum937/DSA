#include<bits/stdc++.h>
using namespace std;
int findKrotations(vector<int>& nums){
    int n = nums.size();
    int low = 0, high = n-1;
    int ans = INT_MAX;
    int idx = -1;

    while(low <= high){
        int mid = low + (high- low)/2;
        // if duplicates are present in array
        if(nums[low] == nums[mid] && nums[mid] == nums[high]){
            low = low + 1;
            high = high - 1;
            continue;
        }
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
        {4, 5, 6, 7, 0, 1, 2},
        {2, 2, 2, 0, 1, 2},
        {1, 1, 1, 0, 1},
        {3, 3, 3, 1, 2, 3},
        {2, 2, 2, 2, 0, 1, 2},
        {1, 1, 1, 1, 1},
        {2, 2, 2, 3, 4, 2},
        {10, 10, 10, 1, 10, 10},
        {1},
        {1, 1},
        {2, 1, 1, 1},
        {3, 1, 2, 2, 2}
    };

    for(auto nums : tests){
        int idx = findKrotations(nums);

        cout << "Array: ";
        for(int x : nums){
            cout << x << " ";
        }

        cout << "\nno of rotations: " << idx;

        cout << "\n-------------------------\n";
    }

    return 0;
}

