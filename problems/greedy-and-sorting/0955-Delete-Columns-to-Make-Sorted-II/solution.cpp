// potd: 2025-12-21
// meta: difficulty=medium, ac=49.8%, tags=array, string, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDeletionSize(vector<string>& strs) {
        int n = strs.size(), m = strs[0].size(), dels = 0;
        vector<bool> sorted(n - 1, false);
        for (int j = 0; j < m; ++j) {
            bool bad = false;
            for (int i = 0; i < n - 1; ++i) {
                if (!sorted[i] && strs[i][j] > strs[i + 1][j]) { bad = true; break; }
            }
            if (bad) { ++dels; continue; }
            for (int i = 0; i < n - 1; ++i) {
                if (strs[i][j] < strs[i + 1][j]) sorted[i] = true;
            }
        }
        return dels;
    }
};
