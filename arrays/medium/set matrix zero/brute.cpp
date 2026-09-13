#include <bits/stdc++.h>
using namespace std;
void markRow(vector<vector<int>>& nums, int row, int cols){
    for(int j=0; j<cols; j++){
        if(nums[row][j] != 0){
            nums[row][j] = -1;
        }
    }
}
void markCol(vector<vector<int>>& nums, int col, int rows){
    for(int j=0; j<rows; j++){
        if(nums[j][col] != 0){
            nums[j][col] = -1;
        }
    }
}
void setZero(vector<vector<int>>& nums) {
    int rows = nums.size(); // no.of rows;
    int cols = nums[0].size();

    for(int row = 0; row < rows; row++){
        for(int col = 0; col < cols; col++){
            if(nums[row][col] == 0){
                markRow(nums, row, cols);
                markCol(nums, col, rows);
            }
        }
    }
    for(int i=0; i<rows; i++){
        for(int j=0; j<cols; j++){
            if(nums[i][j] == -1){
                nums[i][j] = 0;
            }
        }
    }
}

int main() {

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