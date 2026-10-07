#include <bits/stdc++.h>
using namespace std;

bool makingBouquets(vector<int>& nums, int day, int m, int k){
    int n = nums.size();
    int cnt = 0;
    int bouquets = 0;

    for(int i = 0; i < n; i++){
        if(nums[i] <= day){
            cnt++;
        }
        else{
            bouquets += cnt / k;
            cnt = 0;
        }
    }

    bouquets += cnt / k;

    return bouquets >= m;
}

int main(){

    vector<int> nums = {7, 7, 7, 7, 13, 11, 12, 7};
    
    int m = 2;
    int k = 3;

    // Impossible case
    if((long long)m * k > nums.size()){
        cout << -1;
        return 0;
    }

    int low = *min_element(nums.begin(), nums.end());
    int high = *max_element(nums.begin(), nums.end());

    int ans = -1;

    while(low <= high){

        int mid = low + (high - low) / 2;

        if(makingBouquets(nums, mid, m, k)){
            ans = mid;
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }

    cout << ans;

    return 0;
}