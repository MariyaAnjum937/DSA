    #include <bits/stdc++.h>
    using namespace std;
    void helper(int idx, string digits, string curr, vector<string>& ans, unordered_map<char, string>& mp){

        //base condition
        if(idx == digits.length()){
            ans.push_back(curr);
            return;
        }

        string letters = mp[digits[idx]];

        for(char ch: letters){
            curr.push_back(ch);
            helper(idx+1, digits, curr, ans, mp);
            curr.pop_back();
        }


    }
    vector<string> letterCombinations(string digits) {
        if(digits.empty()) return {};
        
        unordered_map<char, string> mp = {
            {'2', "abc"},
            {'3', "def"},
            {'4', "ghi"},
            {'5', "jkl"},
            {'6', "mno"},
            {'7', "pqrs"},
            {'8', "tuv"},
            {'9', "wxyz"}
        };

        vector<string> ans;
        string curr="";
        helper(0, digits, curr, ans, mp);

        return ans;


    }
