 #include <bits/stdc++.h>
 using namespace std;
 int printSubssumK(vector<int>& nums, int k, int index, vector<int>& store, int sum){
    int n = nums.size();

    if(index == n ){
        if(sum == k){
            return 1;
        }
        return 0;
    }

    // pick the element
    store.push_back(nums[index]);
    sum += nums[index];
    
    int left = printSubssumK(nums, k, index+1, store, sum);

    // backtrack

    store.pop_back();
    sum -= nums[index];
    
    // not picking the element

    int right = printSubssumK(nums, k, index+1, store, sum);

    return left + right;

 }
 int main(){

    vector<int> nums = {1,2,3,4,5,6};
    int k = 6;
    vector<int> store;
    int count = printSubssumK(nums, k, 0, store, 0);
    cout<<count<<endl;
 }