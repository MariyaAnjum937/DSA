#include <bits/stdc++.h>
using namespace std;

double binEx(int x, int n){

    long long nn = n;

    double ans = 1;

    if(nn < 0) nn = -n;

    while(nn){
        if(nn%2 == 1){
            ans *= x;
            nn -= 1;
        }else{
            x *= x;
            nn /= 2;
        }
    }

    if(n < 0){
        ans = 1.0/ans;
        return ans;
    }
    return ans;
    
}
int main(){

    // writing code for binary exponentiation

    int x = 2;
    int n = -5;
    double ans = binEx(x,n);
    cout<<ans<<endl;
}