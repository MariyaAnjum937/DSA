#include <bits/stdc++.h>
using namespace std;
void printRow(vector<vector<int>>& matrix, int row, int col){
    int noOfCols = matrix[0].size();
    if(col >= noOfCols) return;

    cout<<matrix[row][col]<<" ";

    printRow(matrix, row, col+1);
}
void printMatrix(vector<vector<int>>& matrix, int row){
    int noOfRows = matrix.size();
    if(row >= noOfRows) return;

    printRow(matrix, row, 0);

    cout<<endl;

    printMatrix(matrix, row+1);

    
}
int main(){

    vector<vector<int>> matrix = {{1,2,3},{4,5,6},{7,8,9}};
    printMatrix(matrix, 0);

}