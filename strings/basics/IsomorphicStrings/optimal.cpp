#include <bits/stdc++.h>
using namespace std;



bool isomorphicOrNot(string s, string t) {
        if(s.size() != t.size()) return false;
        int n = s.size();

        unordered_map<char, char> mp1;
        unordered_map<char, char> mp2;


        for(int i=0; i<n; i++){
            
            char original = s[i];

            char replacement = t[i];


            // the original does not exists in the map
            if(mp1.find(original) == mp1.end()){
                //if the replcement is presnt before
                if(mp2.find(replacement) != mp2.end()) return false;
                mp1[original] = replacement;
                mp2[replacement] = original;
                
            }
            else{
                if(mp1[original] != replacement) return false;
            }

        }
        return true;
    }

int main() {

    string s, t;
    cout<<"enter the string s and t"<<endl;
    cin >> s >> t;

    if(isomorphicOrNot(s, t))
    {cout << "Isomorphic";}
    else
    {cout << "Not Isomorphic";}

    return 0;
}