#include <bits/stdc++.h>
using namespace std;
bool isSafe(char num, vector<vector<char>> &board, int row, int col){
    int startRow = (row/3)*3;
    int startCol = (col/3)*3;

    // sub grid condition
    for(int i=startRow; i<startRow+3; i++){
        for(int j=startCol; j<startCol+3; j++){
            if(board[i][j] == num) return false;
        }
    }

    // row condition
    for(int j=0; j<9; j++){
        if(board[row][j] == num) return false;
    }

    // column condition
    for(int i=0; i<9; i++){
        if(board[i][col] == num) return false;
    }
    return true;

}
bool sudokuSolver(vector<vector<char>> &board){
   
    for(int i=0; i<9; i++){
        for(int j=0; j<9; j++){
            if(board[i][j] == '.'){
                for(int k='1'; k<='9'; k++){
                    if(isSafe(k, board, i, j)) {

                        // place the number
                        board[i][j] = k;

                        // recursive call
                        if(sudokuSolver(board)) return true;
                        
                        // backtrack
                        else board[i][j] = '.';
                    }
                }
                // No number worked
                return false;
            }
            
        }
    }
    // no empty cells remain
    return true;

}
int main(){



    vector<vector<char>> board = {{'5', '3', '.', '.', '7', '.', '.', '.', '.'}, {'6', '.', '.', '1', '9', '5', '.', '.', '.'}, {'.', '9', '8', '.', '.', '.', '.', '6', '.'}, {'8', '.', '.', '.', '6', '.', '.', '.', '3'}, {'4', '.', '.', '8', '.', '3', '.', '.', '1'}, {'7', '.', '.', '.', '2', '.', '.', '.', '6'}, {'.', '6', '.', '.', '.', '.', '2', '8', '.'}, {'.', '.', '.', '4', '1', '9', '.', '.', '5'}, {'.', '.', '.', '.', '8', '.', '.', '7', '9'}};

    bool ans = sudokuSolver(board);
    for(int i=0; i<9; i++){
        for(int j=0; j<9; j++){
            cout<<board[i][j]<<" ";
        }
        cout<<endl;
    }
}