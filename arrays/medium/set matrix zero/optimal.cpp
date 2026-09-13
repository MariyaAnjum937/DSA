#include <bits/stdc++.h>
using namespace std;
void setZero(vector<vector<int>>& matrix){
    int rows = matrix.size();
    int cols = matrix[0].size();
    int col0 = 1;
    for(int i=0; i<rows; i++){
        for(int j=0; j<cols; j++){
            if(matrix[i][j]==0){
                // mark the ith row and jth column as zero
                matrix[i][0] = 0;
                if(j!=0) matrix[0][j] = 0;
                else col0 = 0;
            }
        }
    }

    // start iterating from row1 and col1;
    for(int i=1; i<rows; i++){
        for(int j=1; j<cols; j++){
            if(matrix[i][j] != 0){
                if(matrix[i][0] == 0 || matrix[0][j] == 0){
                    matrix[i][j] = 0;
                }
            }
            
        }
    }

    if(matrix[0][0] == 0){
        for(int i=1; i<cols; i++){
            matrix[0][i] = 0;
        }
    }
    if(col0 == 0){
        for(int i=0; i<rows; i++){
            matrix[i][0] = 0;
        }
    }
    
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