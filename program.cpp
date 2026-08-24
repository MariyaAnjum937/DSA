// finding the number that appears once and other numbers twice

#include <bits/stdc++.h>
using namespace std;
int main(){
   
    vector<int> nums = {1,1,2,2,3,3,4,5,5,6,6};
    int xorr = 0;
    int n = nums.size();
    for(int i=0; i<n; i++){
        xorr ^= nums[i];
    }
    cout<<xorr<<endl;


}