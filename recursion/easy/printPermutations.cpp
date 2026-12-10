#include <bits/stdc++.h>
using namespace std;
void printPermutations(vector<int>& arr, int l, int r){
    int n = arr.size();

    if(l == r){
        for(int num : arr){
            cout << num << " ";
        }
        cout << endl;
        return;
    }
    
    for(int i=l; i<=r; i++){
        //swap for the possible permutations
        swap(arr[i], arr[l]);

        // check the next permutation
        printPermutations(arr, l+1, r);

        // backtrack by unswapping
        swap(arr[l], arr[i]);
    }
}
int main(){
    vector<int> arr = {1,2,3};
    int n = arr.size();
    printPermutations(arr, 0, n-1);

}