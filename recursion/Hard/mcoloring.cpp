    #include<bits/stdc++.h>
    using namespace std;
    
    
    bool isSafe(int vertex, int color, vector<vector<int>> &adj, vector<int> &verColor){
            
                for(auto neighbor : adj[vertex]){
                    if(verColor[neighbor] == color) return false;
                }
            return true;
        }
    
    bool mColor(int vertex, vector<vector<int>> &adj, int m, int n, vector<int> &verColor){
        if(vertex == n) return true;
        
        for(int k=1; k<=m; k++){
            if(isSafe(vertex, k, adj, verColor)){
                
                verColor[vertex] = k;
                if(mColor(vertex+1, adj, m, n, verColor)) return true;
                verColor[vertex] = 0;
            }
        }
        return false;
    }
    bool graphColoring(vector<vector<int>> &adj, int m) {
        // code here
        int n = adj.size();
        vector<int> verColor(n,0);
        
        return mColor(0, adj, m, n, verColor);
        
        
    }