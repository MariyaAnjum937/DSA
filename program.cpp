#include <bits/stdc++.h>
using namespace std;
void printRow(vector<vector<int>>& matrix, int row, int col){
    int n = matrix[0].size();
    if(col >= n) return;
    cout<<matrix[row][col]<<" ";
    printRow(matrix, row, col+1);
}
void printMat(vector<vector<int>>& matrix, int row ){
    int noOfRows = matrix.size();
    if(row >= noOfRows) return;
    printRow(matrix, row, 0);
    cout<<endl;
    printMat(matrix, row+1);


}
int main(){
    // printing a matrix using recursion

    vector<vector<int>> matrix = {{1,2,3},
                                  {4,5,6},
                                  {7,8,9}};

    printMat(matrix, 0);

    



     

}