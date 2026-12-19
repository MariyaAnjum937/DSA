#include<bits/stdc++.h>
using namespace std;
int main(){

    double x = 2;
    long long n = -21;

    long long nn = n;

    double ans = 1;

    if(nn < 0) {
        nn = -n;
    }
    while(nn){
        if(nn%2 == 1){
            ans *= x;
            nn = nn - 1;
        }else{
            nn = nn/2;
            x = x*x;
        }
    }

    if(n<0){
        cout<<1.0/ans<<endl;
    }
    else{
        cout<<ans;
    }
}