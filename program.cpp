#include <bits/stdc++.h>
using namespace std;

long long findingMul(int n, int div){

    long long ans = 1;

    for(int i = 1; i <= n; i++){
        ans *= div;
    }

    return ans;
}

int findingSqrt(int n, int m){

    int low = 1, high = m;
    int ans = -1;

    while(low <= high){

        int mid = low + (high - low) / 2;

        if(findingMul(n, mid) <= m){
            ans = mid;
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }

    return ans;
}

int main(){

    int answer = findingSqrt(3, 27);

    cout << answer << endl;
}