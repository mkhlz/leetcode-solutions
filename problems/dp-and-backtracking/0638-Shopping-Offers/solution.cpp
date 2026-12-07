// meta: difficulty=medium, ac=52.9%, tags=array, dynamic-programming, backtracking, bit-manipulation, memoization, bitmask, knapsack-problem, complete-knapsack
#include <bits/stdc++.h>
using namespace std;

class Solution {
    map<vector<int>, int> memo;

    int dfs(const vector<int>& price, const vector<vector<int>>& special, vector<int> needs) {
        if (memo.count(needs)) return memo[needs];
        int best = 0;
        for (int i = 0; i < (int)needs.size(); ++i) best += needs[i] * price[i];

        for (const auto& sp : special) {
            vector<int> nxt = needs;
            bool ok = true;
            for (int i = 0; i < (int)needs.size(); ++i) {
                if (sp[i] > nxt[i]) { ok = false; break; }
                nxt[i] -= sp[i];
            }
            if (ok) best = min(best, sp.back() + dfs(price, special, nxt));
        }
        return memo[needs] = best;
    }

public:
    int shoppingOffers(vector<int>& price, vector<vector<int>>& special, vector<int>& needs) {
        return dfs(price, special, needs);
    }
};
