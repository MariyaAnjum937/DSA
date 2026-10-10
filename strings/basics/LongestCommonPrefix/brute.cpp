#include <bits/stdc++.h>
using namespace std;

    string longestCommonPrefix(vector<string>& strs) {

        string ans = "";

        for(int i = 0; i < strs[0].size(); i++) {

            char ch = strs[0][i];

            for(int j = 1; j < strs.size(); j++) {

                // If current string is too short
                // OR characters don't match
                if(i >= strs[j].size() || strs[j][i] != ch) {
                    return ans;
                }
            }

            // Character matched in every string
            ans += ch;
        }

        return ans;
    }

int main(){
    vector<string> strs = {"flower","flow","flight"};

    string ans = longestCommonPrefix(strs);
    cout<<ans<<endl;
}