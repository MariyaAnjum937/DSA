#include <bits/stdc++.h>
using namespace std;
string longestCommonPrefix(vector<string>& strs){
    int n = strs.size();

    string ans = "";

    // first sort the strs vector

    sort(strs.begin(), strs.end());

    string first = strs[0];

    string last = strs[n-1];

    for(int i=0; i<first.size(); i++){
        if(first[i] == last[i]){
            ans += first[i];
        }else break;
    }

    return ans;
}
int main(){
    vector<string> strs = {"flower","flow","flight"};

    string ans = longestCommonPrefix(strs);
    cout<<ans<<endl;
}