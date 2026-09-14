#include <bits/stdc++.h>
using namespace std;
vector<int> spiralMatrix(vector<vector<int>>& matrix){
    int rows = matrix.size();
    int cols = matrix[0].size();

    int srow = 0, scol = 0, erow = rows-1, ecol = cols-1;
    vector<int> ans;

    while(srow<=erow && scol<=ecol){
        //top
        for(int j = scol; j<=ecol; j++){
            ans.push_back(matrix[srow][j]);
        }
        //right
        for(int i = srow+1; i<=erow; i++){
            ans.push_back(matrix[i][ecol]);
        }
        //bottom
        for(int j = ecol-1; j>=scol; j--){
            if(srow == erow) break;
            ans.push_back(matrix[erow][j]);
        }
        //left
        for(int i = erow-1; i>=srow+1; i--){
            if(scol == ecol) break;
            ans.push_back(matrix[i][scol]);
        }
        srow++, erow--, scol++, ecol--;
    }
    return ans;
}
int main(){
    vector<vector<int>> matrix = {
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };

    vector<int> result = spiralMatrix(matrix);


    cout<<"the spiral matrix elements inorder are: "<<endl;
    for(int num : result){
        cout<<num<<" ";
    }

}