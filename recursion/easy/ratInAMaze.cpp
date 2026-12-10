#include <bits/stdc++.h>
using namespace std;
void helper(vector<vector<int>> & maze, int row, int col, string path, vector<string>& ans, vector<vector<bool>>& vis){

    int n = maze.size();
    // writing base conditions
    // first boundary conditions to check
    if(row<0 || col<0 || row>=n || col>=n || maze[row][col]==0 || vis[row][col] == true) return;
    if((row == n-1) && (col == n-1)){
        ans.push_back(path);
        return;
    }

    vis[row][col] = true;
    // now writing the recursive calls
    helper(maze,row+1, col, path+"D", ans, vis); // DOWN
    helper(maze,row-1, col, path+"U", ans, vis); // UP
    helper(maze,row, col-1, path+"L", ans, vis); // LEFT
    helper(maze,row, col+1, path+"R", ans, vis); // RIGHT

    vis[row][col] = false;
    
    

}

vector<string> findPath(vector<vector<int>>& maze){
    int n = maze.size();
    vector<vector<bool>> vis(n, vector<bool>(n, false));
    vector<string> ans;
    string path = "";
    
    helper(maze, 0, 0, path, ans, vis);
    return ans;
}
int main(){

    // implementing rat in a maze problem
    vector<vector<int>> maze = {{1,0,0,0},{1,1,0,1},{1,1,0,0},{0,1,1,1}};
    vector<string> ans = findPath(maze);
    for(string path : ans){
        cout<<path<<" ";
    }

}