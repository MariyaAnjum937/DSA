#include <bits/stdc++.h>
using namespace std;
int fibonacci(int n){
    
    if(n == 0 || n==1) return n;

    return fibonacci(n-1)+fibonacci(n-2);
}
int main(){
    // implemrenting the fibonacci series

    int n =5;

    cout<<fibonacci(n)<<endl;



    
}