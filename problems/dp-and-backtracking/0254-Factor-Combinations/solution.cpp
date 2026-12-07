// meta: difficulty=medium, ac=50.6%, tags=backtracking, prime-factorization
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;

class Solution {
    void dfs(int n, int start, vi& cur, vector<vi>& res) {
        for (int f = start; 1LL * f * f <= n; ++f) {
            if (n % f == 0) {
                cur.push_back(f);
                cur.push_back(n / f);
                res.push_back(cur);
                cur.pop_back();
                dfs(n / f, f, cur, res);
                cur.pop_back();
            }
        }
    }

public:
    vector<vi> getFactors(int n) {
        vector<vi> res;
        vi cur;
        dfs(n, 2, cur, res);
        return res;
    }
};
