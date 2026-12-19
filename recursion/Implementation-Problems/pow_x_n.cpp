#include<bits/stdc++.h>
using namespace std;
double binEx(int x, int n){
    if( n == 0) return 1.0;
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

    double ans = binEx(2, 5);
    cout<<ans<<endl;
}