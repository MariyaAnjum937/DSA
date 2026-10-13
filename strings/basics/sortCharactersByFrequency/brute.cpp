#include <bits/stdc++.h>
using namespace std;
string sortCharacters(string s){
    int n = s.size();

    // first maintain a hashmap to count their frequencies
    unordered_map<char, int> mp;
    for(int i=0; i<n; i++){
        mp[s[i]]++;
    }
    // then make a comparator function based on the frequencies
    sort(s.begin(), s.end(), [&](char a, char b){
        return mp[a] > mp[b];
    });
    return s;
}
int main(){
    string s = "aabbbbcc";
    string ans = sortCharacters(s);
    cout<<ans<<endl;
}