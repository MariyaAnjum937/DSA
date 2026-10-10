#include <bits/stdc++.h>
using namespace std;
    bool isomorphicOrNot(string s, string t){

        if(s.size() != t.size()) return false;

        int n = s.size();

        unordered_map<char, char> mp;

        for(int i=0; i<n; i++){


            char original = s[i];
            char replacement = t[i];



            // check if the original contains in the hashmap
            if(mp.find(original) == mp.end()){


                // check if the replacement contains in the hashmap
                for(auto it : mp){
                    if(it.second == replacement) return false;
                }


                // if the replacement does not exist then add it to the hashmap
                mp[original] = replacement;


            } else{
                char mappedCharacter = mp[original];
                if(mappedCharacter != replacement) return false;
            }
        }

        
        return true;
    }
int main() {

    string s, t;

    cout << "Enter first string: ";
    cin >> s;

    cout << "Enter second string: ";
    cin >> t;

    if(isomorphicOrNot(s, t))
        cout << "Isomorphic" << endl;
    else
        cout << "Not Isomorphic" << endl;

    return 0;
}