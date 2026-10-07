#include <bits/stdc++.h>
using namespace std;
bool ifPossible(vector<int>& nums, int day, int m, int k){
    if((long long)m*k > nums.size()) return false;
    int n = nums.size();
    int cnt = 0, bouquets = 0;

    for(int i=0; i<n; i++){
        if(nums[i] <= day){
            cnt++;
        }
        else{
            bouquets += cnt/k;
            cnt = 0;
        }
    }
    bouquets += cnt/k;
    if(bouquets >= m) return true;
    return false;
}
int makingMbouquets(vector<int>& nums, int m, int k){
    int n = nums.size();

    int mini = *min_element(nums.begin(), nums.end());
    int maxi = *max_element(nums.begin(), nums.end());

    int low = mini, high = maxi;
    int ans = -1;
    while(low <= high){
        int mid = low + (high - low)/2;
        if(ifPossible(nums, mid, m, k)){
            ans = mid;
            high = mid - 1;
        }else{
            low = mid + 1;
        }
    }
    return ans;
}
int main(){

    vector<int> nums = {7, 7, 7, 7, 13, 11, 12, 7};

    int m = 2;  // number of bouquets
    int k = 3;  // flowers needed per bouquet

    int ans = makingMbouquets(nums, m, k);

    cout << "Minimum days required: " << ans << endl;

    return 0;
}