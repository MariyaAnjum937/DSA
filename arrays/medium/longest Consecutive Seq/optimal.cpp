#include <bits/stdc++.h>
using namespace std;
int longestSeq(vector<int>& nums){
    if(nums.empty()) return 0;
    int n = nums.size();
    int longest = 1;
    unordered_set<int> st;
    for(int i=0; i<n; i++){
        st.insert(nums[i]);
    }

    for(int x : nums){
        if(st.find(x-1) == st.end()){ // x-1 not present in set
            int cnt = 1;
            while(st.find(x+cnt) != st.end()){ // x+1 present in set
                cnt++;
            }

            longest = max(longest, cnt);
        }
    }
    return longest;
}
int main(){
    vector<int> nums = {100, 4, 200, 1, 3, 2};
    int ans = longestSeq(nums);
    cout<<ans<<endl;
}