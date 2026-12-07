// potd: 2020-09-12, 2022-05-10 (2x)
// lists: leetcode-75
// meta: difficulty=medium, ac=74.0%, tags=array, backtracking
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;

class Solution {
    void dfs(int start, int k, int rem, vi& cur, vector<vi>& res) {
        if ((int)cur.size() == k) {
            if (rem == 0) res.push_back(cur);
            return;
        }
        for (int d = start; d <= 9 && d <= rem; ++d) {
            cur.push_back(d);
            dfs(d + 1, k, rem - d, cur, res);
            cur.pop_back();
        }
    }

public:
    vector<vi> combinationSum3(int k, int n) {
        vector<vi> res;
        vi cur;
        dfs(1, k, n, cur, res);
        return res;
    }
};
