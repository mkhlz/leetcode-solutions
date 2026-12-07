// potd: 2023-01-31
// meta: difficulty=medium, ac=51.0%, tags=array, dynamic-programming, sorting, longest-increasing-subsequence
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int bestTeamScore(vector<int>& scores, vector<int>& ages) {
        int n = scores.size();
        vector<pair<int, int>> p(n);
        for (int i = 0; i < n; ++i) p[i] = {ages[i], scores[i]};
        sort(p.begin(), p.end());

        vector<int> dp(n);
        int best = 0;
        for (int i = 0; i < n; ++i) {
            dp[i] = p[i].second;
            for (int j = 0; j < i; ++j) {
                if (p[j].second <= p[i].second) {
                    dp[i] = max(dp[i], dp[j] + p[i].second);
                }
            }
            best = max(best, dp[i]);
        }
        return best;
    }
};
