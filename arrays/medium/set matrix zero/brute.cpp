#include <bits/stdc++.h>
using namespace std;

void setZero(vector<vector<int>>& nums) {

    int n = nums.size();        // no. of rows
    int m = nums[0].size();     // no. of columns

    // Step 1: Mark rows and columns as -1
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {

            if(nums[i][j] == 0) {

                // Set the whole ROW as -1
                for(int k = 0; k < m; k++) {
                    if(nums[i][k] != 0) {
                        nums[i][k] = -1;
                    }
                }

                // Set the whole COLUMN as -1
                for(int k = 0; k < n; k++) {
                    if(nums[k][j] != 0) {
                        nums[k][j] = -1;
                    }
                }
            }
        }
    }

    // Step 2: Convert -1 to 0
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if(nums[i][j] == -1) {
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