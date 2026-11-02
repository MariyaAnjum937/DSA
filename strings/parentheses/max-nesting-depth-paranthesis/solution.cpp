#include <bits/stdc++.h>
using namespace std;
int maxDepth(string s){
    int count = 0;
    int max_depth = 0;

    for(char ch : s){
        if(ch == '('){
            count++;
            max_depth = max(max_depth, count);
        }else{
            count--;
        }
    }
    return max_depth;
    // similar to this, stack approach can also be implemented
}
int main(){
    string s = "((((()))))";
    cout<<maxDepth(s)<<endl;
    return 0;
}

