// potd: 2024-08-17
// meta: difficulty=medium, ac=41.5%, tags=array, dynamic-programming, matrix
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    ll maxPoints(vector<vector<int>>& points) {
        int m = points.size(), n = points[0].size();
        vector<ll> dp(points[0].begin(), points[0].end());
        for (int r = 1; r < m; ++r) {
            vector<ll> left(n), right(n);
            left[0] = dp[0];
            for (int c = 1; c < n; ++c) left[c] = max(left[c - 1] - 1, dp[c]);
            right[n - 1] = dp[n - 1];
            for (int c = n - 2; c >= 0; --c) right[c] = max(right[c + 1] - 1, dp[c]);
            for (int c = 0; c < n; ++c) dp[c] = points[r][c] + max(left[c], right[c]);
        }
        return *max_element(dp.begin(), dp.end());
    }
};
