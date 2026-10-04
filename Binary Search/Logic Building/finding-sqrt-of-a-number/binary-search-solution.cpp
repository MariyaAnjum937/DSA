#include <bits/stdc++.h>
using namespace std;
int sqrt(int n){
    int ans = -1;
    if( n == 0) return 0;
    int low = 1, high = n;
    while(low <= high){
        long long mid = low + (high - low)/2;
        long long val = mid * mid;
        if(val <= n){
            ans = mid;
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }
    return ans;
}
int main(){
    int n = 28;
    int ans = sqrt(n);
    cout<<ans<<endl;
}