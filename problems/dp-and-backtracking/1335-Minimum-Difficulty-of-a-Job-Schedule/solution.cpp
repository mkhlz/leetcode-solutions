// potd: 2022-10-16, 2023-12-29 (2x)
// meta: difficulty=hard, ac=59.8%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDifficulty(vector<int>& jobDifficulty, int d) {
        int n = jobDifficulty.size();
        if (n < d) return -1;
        const int INF = 1e9;
        vector<int> dp(n + 1, INF);
        dp[0] = 0;

        for (int day = 1; day <= d; ++day) {
            vector<int> nxt(n + 1, INF);
            for (int i = day; i <= n; ++i) {
                int mx = 0;
                for (int j = i - 1; j >= day - 1; --j) {
                    mx = max(mx, jobDifficulty[j]);
                    nxt[i] = min(nxt[i], dp[j] + mx);
                }
            }
            dp = move(nxt);
        }
        return dp[n];
    }
};
