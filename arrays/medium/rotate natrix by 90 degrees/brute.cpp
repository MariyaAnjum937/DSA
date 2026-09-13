#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> rotate(vector<vector<int>>& nums){
    int rows = nums.size();
    int cols = nums[0].size();
    vector<vector<int>> result(rows, vector<int>(cols));
    for(int i=0; i<rows; i++){
        for(int j=0; j<cols; j++){
            result[j][rows-i-1] = nums[i][j];
        }
    }
    return result;
}
int main(){
    vector<vector<int>> nums = {
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };
    vector<vector<int>>result = rotate(nums);
    int n = nums.size();
    int m = nums[0].size();
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cout<<result[i][j]<<" ";
        }
        cout<<endl;
    }
}