#include <bits/stdc++.h>
using namespace std;

bool rotateString(string s, string goal) {
    return ((s.size()==goal.size()) && ((s+s).find(goal) != string::npos));
            
}

int main(){

    string s = "abcde", goal = "cdeab";

    if(rotateString(s, goal)) cout<<"true";
    else cout<<"false";

}