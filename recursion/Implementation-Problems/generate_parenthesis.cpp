#include <bits/stdc++.h>
using namespace std;
void generate_parenthesis(int n, int open, int close, string curr, vector<string>& ans){
    // base condition
    if(curr.length() == 2*n) {
        ans.push_back(curr);
        return;
    }
    
    if(open < n){
        generate_parenthesis(n, open+1, close, curr+'(', ans);
    }

    if(close < open){
        generate_parenthesis(n, open, close+1, curr+')', ans);
    }
}
int main(){

    int n = 3;
    vector<string> ans;
    generate_parenthesis(n, 0,0,"",ans);
    for(string s : ans){
        cout<<s<<"  ";
        
    }
    

}