#include <bits/stdc++.h>
using namespace std;

int smallestDivisor(vector<int>& nums, int threshold) {

    int n = nums.size();

    // Divisor lies between 1 and maximum element
    int maxi = *max_element(nums.begin(), nums.end());

    for (int d = 1; d <= maxi; d++) {

        int sum = 0;

        for (int i = 0; i < n; i++) {
            sum += ceil((double)nums[i] / d);
        }

        if (sum <= threshold) {
            return d;
        }
    }

    return -1;
}

int main() {

    vector<int> nums = {1, 2, 5, 9};
    int threshold = 6;

    cout << smallestDivisor(nums, threshold);

    return 0;
}