#include <bits/stdc++.h>
using namespace std;
int longestConsecutive(vector<int>& nums) {
    int n = nums.size();
    unordered_set<int> st;
    for(int i=0; i<n; i++){
        st.insert(nums[i]);
    }
    int cnt = 0;
    int maxCnt = 0;
    for(int i=0; i<n; i++){
       if(st.find(nums[i]-1) == st.end()){
        int stSeq = nums[i];
        int cnt = 1;
        while(st.find(stSeq+1) != st.end()){
            cnt++;
            stSeq++;
        }
        maxCnt = max(maxCnt, cnt);
       }
    }
    return maxCnt;
}
int main(){
    vector<int> nums = {100, 4, 200, 1, 3, 2};
    int lent = longestConsecutive(nums);
    cout<<lent<<endl;
}