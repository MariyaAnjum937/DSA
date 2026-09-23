#include <bits/stdc++.h>
using namespace std;
vector<int> Intersection(vector<int>& nums1, vector<int>& nums2){
    int n1 = nums1.size();
    int n2 = nums2.size();
    int i = 0, j = 0;
    vector<int> res;
    while(i<n1 && j<n2){
        if(nums1[i] == nums2[j]){
            res.push_back(nums1[i]);
            i++;
            j++;
        }
        else if(nums1[i] < nums2[j]){
            i++;
        }
        else j++;
    }
    return res;
}
int main(){
    vector<int> nums1 = {1, 2, 2, 3, 5};
    vector<int> nums2 = {1, 2, 7};
    vector<int> ans = Intersection(nums1, nums2);
    for(int num : ans){
        cout<<num<<" ";
    }
}