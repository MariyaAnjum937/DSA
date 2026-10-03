#include <bits/stdc++.h>
using namespace std;

int findSingle(vector<int>& nums) {
    int n = nums.size();

    // Handle the case where the array contains only one element
    if(n == 1) return nums[0];

    // Check if the first element is the single element
    if(nums[0] != nums[1]) return nums[0];

    // Check if the last element is the single element
    if(nums[n - 1] != nums[n - 2]) return nums[n - 1];

    int low = 1, high = n - 2;

    while(low <= high) {

        int mid = low + (high - low) / 2;

        // If mid is different from both its neighbors,
        // then nums[mid] is the single element.
        if(nums[mid] != nums[mid - 1] && nums[mid] != nums[mid + 1]) {
            return nums[mid];
        }

        /*
            Before the single element, pairs follow this pattern:

            Even index -> Odd index
            Example: (0,1), (2,3), (4,5)

            Therefore:
            - If mid is even, its pair should be at mid + 1.
            - If mid is odd, its pair should be at mid - 1.

            If the expected pair exists, the pairing pattern is
            still normal, so the single element must be to the right.
        */
        if((mid % 2 == 0 && nums[mid] == nums[mid + 1]) ||
           (mid % 2 != 0 && nums[mid] == nums[mid - 1])) {

            // Normal pairing → single element is on the right
            low = mid + 1;
        }
        else {
            // Pairing pattern is broken → single element is on the left
            high = mid - 1;
        }
    }

    return -1;
}

int main() {

    vector<int> nums = {1, 1, 2, 2, 3, 3, 4, 5, 5, 6, 6};

    int answer = findSingle(nums);

    cout << "Single element: " << answer << endl;

    return 0;
}