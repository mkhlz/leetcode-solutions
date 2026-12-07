// potd: 2023-08-01
// lists: top-interview-150
// meta: difficulty=medium, ac=75.5%, tags=backtracking
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;

class Solution {
    void dfs(int start, int n, int k, vi& cur, vector<vi>& res) {
        if ((int)cur.size() == k) { res.push_back(cur); return; }
        for (int i = start; i <= n - (k - (int)cur.size()) + 1; ++i) {
            cur.push_back(i);
            dfs(i + 1, n, k, cur, res);
            cur.pop_back();
        }
    }

public:
    vector<vi> combine(int n, int k) {
        vector<vi> res;
        vi cur;
        dfs(1, n, k, cur, res);
        return res;
    }
};
