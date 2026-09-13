#include <bits/stdc++.h>
using namespace std;
void rotate(vector<vector<int>>& nums){
    int rows = nums.size();
    int cols = nums[0].size();
    
    // step1 : transpose the matrix
    for(int i=0; i<rows; i++){
        for(int j=i+1; j<cols; j++){
            swap(nums[i][j], nums[j][i]);
        }
    }

    //step 2 : reverse each row in the matrix
    for(int i=0; i<rows; i++){
        reverse(nums[i].begin(), nums[i].end());
    }
    
}
int main(){
    vector<vector<int>> nums = {
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };
    rotate(nums);
    int n = nums.size();
    int m = nums[0].size();
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<nums[i][j]<<" ";
        }
        cout<<endl;
    }
}