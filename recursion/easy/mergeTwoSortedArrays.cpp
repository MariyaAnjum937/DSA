#include <bits/stdc++.h>
using namespace std;
vector<int> mergeSort(vector<int>& arr1, vector<int>& arr2){
    int n1 = arr1.size();
    int n2 = arr2.size();
    vector<int> res;
    int p1 = 0, p2 = 0;

    while(p1<n1 && p2<n2){

        if(arr1[p1] <= arr2[p2]){
            res.push_back(arr1[p1]);
            p1++;
        }
        else if(arr2[p2] <= arr1[p1]){
            res.push_back(arr2[p2]);
            p2++;
        }
    }
    while(p1 < n1){
        res.push_back(arr1[p1]);
        p1++;
    }
    while(p2 < n2){
        res.push_back(arr2[p2]);
        p2++;
    }
    return res;

}
int main(){

    vector<int> arr1 = {1,3,9};
    vector<int> arr2 = {2,6,11,13};
    vector<int> ans = mergeSort(arr1, arr2);
    for(int num : ans){
        cout<<num<<" ";
    }
}