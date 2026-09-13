#include <bits/stdc++.h>
using namespace std;
void setZero(vector<vector<int>>& nums){
    int rows = nums.size();
    int cols = nums[0].size();

    vector<int> trackRows(rows,0); // space complexity = o(n) and o(m) cuz we are using extra space
    vector<int> trackCols(cols,0);

    for(int i=0; i<rows; i++){
        for(int j=0; j<cols; j++){
            if(nums[i][j] == 0){
                trackRows[i] = 1;
                trackCols[j] = 1;
            }
        }
    }

    for(int i=0; i<trackRows.size(); i++){
        for(int j=0; j<trackCols.size(); j++){
            if(trackRows[i] == 1 || trackCols[j] == 1){
                nums[i][j] = 0;
            }
        }
    }
    // time complexity = o(2*n*m)
}
int main(){
    vector<vector<int>> matrix = {
        {1, 1, 1},
        {1, 0, 1},
        {1, 1, 1}
    };

    setZero(matrix);

    for(int i = 0; i < matrix.size(); i++) {
        for(int j = 0; j < matrix[0].size(); j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}