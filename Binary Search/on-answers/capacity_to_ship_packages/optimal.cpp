#include <bits/stdc++.h>
using namespace std;
int daysRequired(vector<int>& weights, int capacity){
    int n = weights.size();
    int load = 0, days = 1;
    for(int i=0; i<n; i++){
        if(load + weights[i]>capacity){
            days = days + 1;
            load = weights[i];
        }else{
            load += weights[i];
        }
    }
    
    return days;
}
int capacity_to_ship(vector<int>& weights, int days){

    int n = weights.size();

    // finding the capacity range
    int low = *max_element(weights.begin(), weights.end());
    int high = accumulate(weights.begin(), weights.end(), 0);
    int ans = -1;


    while(low <= high){

        int mid = low + (high - low)/2;
        

        if(daysRequired(weights, mid) <= days){
            ans = mid;
            high = mid - 1;
        }else{
            low = mid + 1;
        }
    }
    return ans;
    
}
int main() {
    vector<int> weights = {1,2,3,4,5,6,7,8,9,10};
    int days = 5;

    cout << capacity_to_ship(weights, days) << endl;

    return 0;
}