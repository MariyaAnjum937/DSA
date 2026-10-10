#include <bits/stdc++.h>
using namespace std;

bool isomorphicOrNot(string s, string t) {

    if(s.size() != t.size())
        return false;

    unordered_map<char, char> mp1;
    unordered_map<char, char> mp2;

    for(int i = 0; i < s.size(); i++) {

        char original = s[i];
        char replacement = t[i];

        // Check s -> t mapping
        if(mp1.find(original) != mp1.end()) {
            if(mp1[original] != replacement)
                return false;
        }

        // Check t -> s mapping
        if(mp2.find(replacement) != mp2.end()) {
            if(mp2[replacement] != original)
                return false;
        }

        // Create the mappings
        mp1[original] = replacement;
        mp2[replacement] = original;
    }

    return true;
}

int main() {

    string s, t;

    cin >> s >> t;

    if(isomorphicOrNot(s, t))
    {cout << "Isomorphic";}
    else
    {cout << "Not Isomorphic";}

    return 0;
}