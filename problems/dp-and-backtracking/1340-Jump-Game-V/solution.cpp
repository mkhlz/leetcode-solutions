// potd: 2026-05-24
// meta: difficulty=hard, ac=75.9%, tags=array, dynamic-programming, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int dfs(const vector<int>& arr, int i, int d, vector<int>& memo) {
        if (memo[i] != 0) return memo[i];
        int best = 1, n = arr.size();
        for (int j = i + 1; j <= min(n - 1, i + d) && arr[j] < arr[i]; ++j) {
            best = max(best, 1 + dfs(arr, j, d, memo));
        }
        for (int j = i - 1; j >= max(0, i - d) && arr[j] < arr[i]; --j) {
            best = max(best, 1 + dfs(arr, j, d, memo));
        }
        return memo[i] = best;
    }

public:
    int maxJumps(vector<int>& arr, int d) {
        int n = arr.size(), ans = 0;
        vector<int> memo(n, 0);
        for (int i = 0; i < n; ++i) ans = max(ans, dfs(arr, i, d, memo));
        return ans;
    }
};
