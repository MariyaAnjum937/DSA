#include <bits/stdc++.h>
using namespace std;
int sumByd(vector<int>& nums, int div){
    int n = nums.size();
    int sum = 0;
    for(int i=0; i<n; i++){
        sum += ceil((double)nums[i] / (double)div);
    }
    return sum;
}
int smallestDivisor(vector<int>& nums, int threshold) {

    int n = nums.size();

    // Divisor lies between 1 and maximum element
    int maxi = *max_element(nums.begin(), nums.end());

    int low = 1, high = maxi;
    int ans = -1;
    while(low <= high){
        int mid = low + (high - low)/2;
        int sum = 0;

        if(sumByd(nums, mid) <= threshold){
            ans = mid;
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
        
    }
    return ans;

}

int main() {

    vector<int> nums = {1, 2, 5, 9};
    int threshold = 7;

    cout << smallestDivisor(nums, threshold);

    return 0;
}