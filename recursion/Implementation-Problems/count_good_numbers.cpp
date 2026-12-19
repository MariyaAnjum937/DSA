    #include <bits/stdc++.h>
    using namespace std;
    
    long long M = 1e9+7;
    long long binEx(long long x, long long n){

        if(n == 0) return 1;

        long long ans = 1;
        long long nn = n;
        if(nn < 0){
            nn = -nn;
        }

        while(nn){
            if(nn%2 == 1){
                ans  = (ans * x)%M;
                nn -= 1;
            }else{
                x  = (x*x)%M;
                nn /= 2;
            }
        }
        if(n < 0) {
            ans = 1.0/ ans;
            return ans;
        }
        return ans;

    }
    int countGoodNumbers(long long n) {
        // Your code goes here
        int ans = (long long)(binEx(5,(n+1)/2)*binEx(4,n/2))%M;
        return ans;

    }