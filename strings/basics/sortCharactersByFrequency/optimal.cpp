
#include <bits/stdc++.h>
using namespace std;

string sortCharacters(string s) {
    int n = s.size();

    unordered_map<char, int> mp;

    // Step 1: Count frequency of each character
    for (char ch : s) {
        mp[ch]++;
    }

    // Step 2: Create buckets based on frequency
    vector<vector<char>> bucket(n + 1);

    for (auto cup : mp) {
        bucket[cup.second].push_back(cup.first);
    }

    // Step 3: Build the answer from highest frequency to lowest
    string ans = "";

    for (int freq = n; freq >= 1; freq--) {
        for (char ch : bucket[freq]) {
            ans += string(freq, ch);
        }
    }

    return ans;
}

int main() {
    string s = "aabbbbcc";

    string ans = sortCharacters(s);

    cout << ans << endl;

    return 0;
}
