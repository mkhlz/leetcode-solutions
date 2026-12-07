// potd: 2023-05-12, 2025-04-01 (2x)
// lists: dynamic-programming
// meta: difficulty=medium, ac=60.2%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    ll mostPoints(vector<vector<int>>& questions) {
        int n = questions.size();
        vector<ll> dp(n + 1, 0);
        for (int i = n - 1; i >= 0; --i) {
            int nxt = min(n, i + questions[i][1] + 1);
            dp[i] = max(dp[i + 1], questions[i][0] + dp[nxt]);
        }
        return dp[0];
    }
};
