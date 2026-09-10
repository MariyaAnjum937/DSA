#include <bits/stdc++.h>
using namespace std;
vector<int> Leaders_in_Array(vector<int>& nums){
    int n = nums.size();
    vector<int> leaders;
    for(int i=0; i<n; i++){
        bool leader = true;
        for(int j=i+1; j<n; j++){
            if(nums[i]<=nums[j]){
                leader = false;
                break;
            }

        }
        if(leader) leaders.push_back(nums[i]);
    }
    
    return leaders;
}
int main(){
    vector<int> nums = {4, 7, 1, 0};
    vector<int> leaders = Leaders_in_Array(nums);
    cout<<"the leaders in the array are: "<<endl;
    for(int lead : leaders){
        cout<<lead<<" ";
    }
}