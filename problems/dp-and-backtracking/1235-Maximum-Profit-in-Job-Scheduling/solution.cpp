// potd: 2021-08-28, 2022-11-26, 2024-01-06 (3x)
// meta: difficulty=hard, ac=54.9%, tags=array, binary-search, dynamic-programming, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int jobScheduling(vector<int>& startTime, vector<int>& endTime, vector<int>& profit) {
        int n = startTime.size();
        vector<tuple<int, int, int>> jobs(n);
        for (int i = 0; i < n; ++i) jobs[i] = {endTime[i], startTime[i], profit[i]};
        sort(jobs.begin(), jobs.end());

        vector<int> ends(n), dp(n + 1, 0);
        for (int i = 0; i < n; ++i) ends[i] = get<0>(jobs[i]);

        for (int i = 0; i < n; ++i) {
            auto [e, s, p] = jobs[i];
            int j = upper_bound(ends.begin(), ends.begin() + i, s) - ends.begin();
            dp[i + 1] = max(dp[i], dp[j] + p);
        }
        return dp[n];
    }
};
