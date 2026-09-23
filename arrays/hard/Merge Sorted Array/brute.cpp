#include <bits/stdc++.h>
using namespace std;
void MergeSortedArrays(vector<int>& nums1, int m, vector<int>& nums2, int n){
    vector<int> temp;
    
    int i=0, j=0;
    while(i<m && j<n){
        if(nums1[i]<=nums2[j]){
            temp.push_back(nums1[i]);
            i++;
        }
        else{
            temp.push_back(nums2[j]);
            j++;
        }
    }
    while(i<m){
        temp.push_back(nums1[i]);
        i++;
    }
    while(j<n){
        temp.push_back(nums2[j]);
        j++;
    }
    for(int k = 0; k < temp.size(); k++){
        nums1[k] = temp[k];
    }
}
int main(){
    vector<int> nums1 = {1,2,3,0,0,0};
    vector<int> nums2 = {2,5,6};
    MergeSortedArrays(nums1, 3, nums2, 3);
    for(int num : nums1){
        cout<<num<<" ";
    }

}