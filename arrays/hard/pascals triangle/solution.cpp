#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> pascalsTriangle(int n){
    vector<vector<int>> Triangle(n);

    for(int i=0; i<n; i++){
        Triangle[i].resize(i+1);
        for(int j=0; j<=i; j++){
            if(j==0 || j==i) Triangle[i][j] = 1;
            else Triangle[i][j] = Triangle[i-1][j-1] + Triangle[i-1][j];
        }
    }

    return Triangle;
}
int main(){
    int n = 5;
    vector<vector<int>> triangle = pascalsTriangle(n);
    for(auto vec : triangle){
        for(int num : vec){
            cout<<num<<" ";
        }
        cout<<endl;
    }
}