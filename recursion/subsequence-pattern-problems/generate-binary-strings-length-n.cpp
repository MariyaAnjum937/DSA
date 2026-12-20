#include <bits/stdc++.h>
using namespace std;
void generate_binary_strings(int n, string &curr){

    // base condition
    if(curr.length() == n) {
        
        cout<<curr<<endl;
        return;
    }
    curr.push_back('0');
    generate_binary_strings(n, curr);

    curr.pop_back();



    
        curr.push_back('1');
        generate_binary_strings(n, curr);
        curr.pop_back();
    
    

}
int main(){

    string curr = "";
    generate_binary_strings(3,curr);



}