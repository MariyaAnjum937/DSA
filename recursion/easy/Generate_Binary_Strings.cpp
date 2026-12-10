#include <bits/stdc++.h>
using namespace std;
void generate_binary_strings(int n, string str){
    if(str.length() == n){
        cout<<str<<endl;
        return;
    }

    generate_binary_strings(n, str+"0");
    generate_binary_strings(n, str+"1");
}
int main(){
    int n = 2;
    generate_binary_strings(n, "");
    
}