 #include <bits/stdc++.h>
 using namespace std;
 bool printSubssumK(vector<int>& nums, int k, int index, vector<int>& store, int sum){
    int n = nums.size();

    if(index == n )
    {
        if(sum == k){
            for(auto it: store){
                cout<<it<<" ";
            }
            return true;
            
        }
        return false;
    }

    // pick the element
    store.push_back(nums[index]);
    sum += nums[index];
    
    if(printSubssumK(nums, k, index+1, store, sum)) return true;

    // backtrack

    store.pop_back();
    sum -= nums[index];
    
    // not picking the element

    if(printSubssumK(nums, k, index+1, store, sum)) return true;

    return false;

 }
 int main(){

    vector<int> nums = {1,2,3,4,5,6};
    int k = 6;
    vector<int> store;
    printSubssumK(nums, k, 0, store, 0);
 }