// potd: 2021-06-15, 2022-07-12 (2x)
// meta: difficulty=medium, ac=42.6%, tags=array, dynamic-programming, backtracking, bit-manipulation, bitmask
#include <bits/stdc++.h>
using namespace std;

class Solution {
    bool dfs(const vector<int>& a, int idx, int sides[4], int target) {
        if (idx == (int)a.size()) return true;
        for (int s = 0; s < 4; ++s) {
            if (sides[s] + a[idx] > target) continue;
            // skip symmetric states
            bool dup = false;
            for (int p = 0; p < s; ++p) if (sides[p] == sides[s]) { dup = true; break; }
            if (dup) continue;
            sides[s] += a[idx];
            if (dfs(a, idx + 1, sides, target)) return true;
            sides[s] -= a[idx];
        }
        return false;
    }

public:
    bool makesquare(vector<int>& matchsticks) {
        int sum = accumulate(matchsticks.begin(), matchsticks.end(), 0);
        if (sum % 4 != 0) return false;
        sort(matchsticks.rbegin(), matchsticks.rend());
        int sides[4] = {0, 0, 0, 0};
        return dfs(matchsticks, 0, sides, sum / 4);
    }
};
