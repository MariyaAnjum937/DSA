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
long long count_good_numbers(int n, int even_digits, int prime_digits){
    // calculate the number of even indexes
    
    int even_idx = (n+1)/2;
    int odd_idx = n/2;

    // now using binary exponeentiation find the count
    long long count = binEx(even_idx, even_digits) * binEx(even_idx, prime_digits);

    return count;
}
int main(){

    int even_digits = 5;
    int prime_digits = 4;
    long long ans = count_good_numbers(5, even_digits, prime_digits);

    cout<<ans<<endl;
}