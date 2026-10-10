#include <bits/stdc++.h>
using namespace std;




    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;
       
        vector<int> char_counts(26);

        for(int i=0; i<s.size(); i++){
            char_counts[s[i] - 'a']++;
            char_counts[t[i] - 'a']--;
        }


        for(int count : char_counts){
            if(count != 0) return false;
        }

        return true;
    }


