// potd: 2024-08-13
// meta: difficulty=medium, ac=60.5%, tags=array, backtracking
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;
using vvi = vector<vi>;

class Solution {
    void dfs(const vi& a, int idx, int rem, vi& cur, vvi& res) {
        if (rem == 0) {
            res.push_back(cur);
            return;
        }
        for (int i = idx; i < (int)a.size(); ++i) {
            if (i > idx && a[i] == a[i - 1]) continue;
            if (a[i] > rem) break;
            cur.push_back(a[i]);
            dfs(a, i + 1, rem - a[i], cur, res);
            cur.pop_back();
        }
    }

public:
    vvi combinationSum2(vi& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vvi res;
        vi cur;
        dfs(candidates, 0, target, cur, res);
        return res;
    }
};
