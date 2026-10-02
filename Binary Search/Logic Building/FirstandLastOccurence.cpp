#include <bits/stdc++.h>
using namespace std;
int findLowerBound(vector<int>& nums, int x){
    int n = nums.size();
    int low = 0, high = n-1;
    int ans = n;
    while(low <= high){
        int mid = low + (high - low)/2;
        if(nums[mid] >= x){
            ans = mid;
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }
    return ans;
}
int findUpperBound(vector<int>& nums, int x){
    int n = nums.size();
    int low = 0, high = n-1;
    int ans = n;
    while(low <= high){
        int mid = low + (high - low)/2;
        if(nums[mid] > x){
            ans = mid;
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }
    return ans;
}
vector<int> firstandlastoccurence(vector<int>& nums, int x){
    int n = nums.size();

    int lb = findLowerBound(nums, x);

    if(lb == n || nums[lb] != x)
        return {-1, -1};

    return {lb, findUpperBound(nums, x) - 1};
}
int main(){
    vector<int> nums = {3, 4, 4, 7, 8, 10};
    int x = 8;
    vector<int> first_and_last = firstandlastoccurence(nums, x);
    cout<<first_and_last[0]<<" ";
    cout<<first_and_last[1]<<endl;
}