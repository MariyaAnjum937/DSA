
#include <bits/stdc++.h>
using namespace std;

    int UpperBound(vector<int>& mat, int midd) {
        return upper_bound(mat.begin(), mat.end(), midd)
               - mat.begin();
    }

    int blackBox(vector<vector<int>>& matrix, int mid) {
        int rows = matrix.size();
        int count = 0;

        for (int i = 0; i < rows; i++) {
            count += UpperBound(matrix[i], mid);
        }

        return count;
    }

    int findMedian(vector<vector<int>>& matrix) {
        int rows = matrix.size();
        int cols = matrix[0].size();

        int low = matrix[0][0];
        int high = matrix[0][cols - 1];

        for (int i = 0; i < rows; i++) {
            low = min(low, matrix[i][0]);
            high = max(high, matrix[i][cols - 1]);
        }

        int required = (rows * cols) / 2;
        int ans = -1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            int smallEqual = blackBox(matrix, mid);

            if (smallEqual <= required) {
                low = mid + 1;
            }
            else {
                ans = mid;
                high = mid - 1;
            }
        }

        return ans;
    }
