#include <bits/stdc++.h>
using namespace std;
int main(){

        vector<int> nums = {5,6,1,2,3,8};
        int n = nums.size();

        vector<int> res(n,-1);
        stack<int> st;

        for(int i=n-1; i>=0; i--){
            while(!st.empty() && st.top() <= nums[i]){
                st.pop();

            }
            res[i] = st.empty() ? -1 : st.top();
            st.push(nums[i]);
        }

        for(int num : res){
            cout<<num<<" ";
        }
}