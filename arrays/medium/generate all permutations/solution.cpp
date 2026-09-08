#include <bits/stdc++.h>
using namespace std;
void Permute(vector<int>& nums, int index){
    
    int n = nums.size();
    if(index == nums.size()){
        for(int i=0; i<n; i++){
            cout<<nums[i]<<" ";
        }
        cout<<endl;
        return;
    }
    

    
    for(int i=index; i<n; i++){

        swap(nums[i], nums[index]);
        Permute(nums, index+1);
        swap(nums[i], nums[index]);
    }
}

int main(){
    vector<int> nums = {3,2,1};
    Permute(nums, 0);
    return 0;
}
