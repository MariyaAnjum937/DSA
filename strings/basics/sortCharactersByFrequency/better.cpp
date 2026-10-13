#include <bits/stdc++.h>
using namespace std;
string sortCharacters(string s){
    int n = s.size();

    unordered_map<char, int> mp;

    for(int i=0; i<n; i++){
        mp[s[i]]++;
    }
    vector<char> vec;
    for(auto cup : mp){
        vec.push_back(cup.first);
    }
    sort(vec.begin(), vec.end(), [&](char a, char b) {
        return mp[a] > mp[b];
    });

    string ans = "";
    for(char ch : vec){
        ans += string(mp[ch], ch);
    }
    return ans;
}
int main(){
    string s = "aabbbbcc";
    string ans = sortCharacters(s);
    cout<<ans<<endl;
}