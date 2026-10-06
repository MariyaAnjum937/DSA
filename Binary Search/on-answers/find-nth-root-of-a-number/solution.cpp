#include <bits/stdc++.h>
using namespace std;
int calcMul(int div, int n, int m){
    long long ans = 1;
    for(int i=0; i<n; i++){
        ans *= div;
        if(ans > m) return -1;
    }
    if(ans < m) return 1;
    return 0;
}
int findingNthroot(int n, int m){
    int low = 1, high = m;
    int ans = -1;
    while(low <= high){
        int mid = low + (high - low)/2;
        int result = calcMul(mid, n, m);

        if(result == 0) {
            return mid;
        }
        else if(result == 1) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }
    return -1;
}
int main(){
    int n = 5, m = 625;
    int ans = findingNthroot(n,m);
    cout<<ans<<endl;
}