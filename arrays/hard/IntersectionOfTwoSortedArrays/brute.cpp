#include <bits/stdc++.h>
using namespace std;
vector<int> Intersection(vector<int>& nums1, vector<int>& nums2){
    int n1  = nums1.size();
    int n2 = nums2.size();
    vector<int> temp;
    for(int i=0; i<n1; i++){
        for(int j=0; j<n2; j++){
            if(nums1[i] == nums2[j]){
                if(find(temp.begin(), temp.end(), nums1[i]) == temp.end()){
                    temp.push_back(nums1[i]);
                    break;
                }
            }

        }
    }
    return temp;
}
int main(){
    vector<int> nums1 = {1, 2, 2, 3, 5};
    vector<int> nums2 = {1, 2, 7};
    vector<int> ans = Intersection(nums1, nums2);
    for(int num : ans){
        cout<<num<<" ";
    }
}