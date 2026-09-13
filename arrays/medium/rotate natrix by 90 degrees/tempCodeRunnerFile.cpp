#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int rows = matrix.size();
        int cols = matrix[0].size();

        int col0 = 1;

        // Step 1: Mark rows and columns
        for(int i = 0; i < rows; i++) {
            if(matrix[i][0] == 0) col0 = 0;

            for(int j = 1; j < cols; j++) {
                if(matrix[i][j] == 0) {
                    matrix[0][j] = 0;
                    matrix[i][0] = 0;
                }
            }
        }

        // Step 2: Set inner matrix to 0
        for(int i = 1; i < rows; i++) {
            for(int j = 1; j < cols; j++) {
                if(matrix[0][j] == 0 || matrix[i][0] == 0) {
                    matrix[i][j] = 0;
                }
            }
        }

        // Step 3: First row
        if(matrix[0][0] == 0) {
            for(int j = 0; j < cols; j++) {
                matrix[0][j] = 0;
            }
        }

        // Step 4: First column
        if(col0 == 0) {
            for(int i = 0; i < rows; i++) {
                matrix[i][0] = 0;
            }
        }
    }
};

int main() {

    vector<vector<int>> matrix = {
        {1, 2, 3, 4},
        {5, 0, 7, 8},
        {0, 10, 11, 12},
        {13, 14, 15, 0}
    };

    Solution obj;

    // Call the function
    obj.setZeroes(matrix);

    // Print the matrix
    for(int i = 0; i < matrix.size(); i++) {
        for(int j = 0; j < matrix[0].size(); j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}