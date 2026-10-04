#include <bits/stdc++.h>
using namespace std;
int sqrt(int n){
    int ans = -1;
    for(int i=1; i<=n; i++){
        if(i*i <= n){
            ans = i;
        }
        else{
            break;
        }
    }
    return ans;
}
int main(){
    int n = 28;
    int ans = sqrt(n);

    cout<<ans<<endl;
}