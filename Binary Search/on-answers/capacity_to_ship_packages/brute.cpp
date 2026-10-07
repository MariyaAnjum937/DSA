#include <bits/stdc++.h>
using namespace std;
int daysRequired(vector<int>& weights, int capacity){
    int n = weights.size();
    int load = 0, days = 0;
    for(int i=0; i<n; i++){
        if(load + weights[i]>capacity){
            days = days + 1;
            load = weights[i];
        }else{
            load += weights[i];
        }
    }
    days++;
    return days;
}
int capacity_to_ship(vector<int>& weights, int days){

    int n = weights.size();

    // finding the capacity range
    int mini = *min_element(weights.begin(), weights.end());
    int maxi = accumulate(weights.begin(), weights.end(), 0);

    for(int i=mini; i<=maxi; i++){
        int daysReq = daysRequired(weights, i);
        if(daysReq <= days){
            return i;
        }
    }
    return -1;
}
int main() {
    vector<int> weights = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int days = 5;

    cout << capacity_to_ship(weights, days) << endl;

    return 0;
}