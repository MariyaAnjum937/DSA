#include <bits/stdc++.h>
using namespace std;
vector<vector<string>> func(vector<string> &strs){
    map<vector<int>, vector<string>> mp;
    
    for(string s : strs){
        vector<int> count(26,0);
        for(char c : s){
            count[c-'a']++;
        }
        mp[count].push_back(s);
    }

    vector<vector<string>> result;
    for(auto &pair : mp){
        result.push_back(pair.second);
    }
    return result;
}
int main(){
    vector<string> strs = {"act","pots","tops","cat","stop","hat"};
    vector<vector<string>> result = func(strs);
    for(vector<string> group : result){
        for(string s : group){
            cout<<s<<" ";
        }
        cout<<endl;
    }
}