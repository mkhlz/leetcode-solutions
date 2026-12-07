// meta: difficulty=medium, ac=53.1%, tags=array, tree, depth-first-search, binary-tree, dp-on-trees
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
    int n;
    vector<vector<int>> ch;
    ll best = 0;
    int cnt = 0;

    int dfs(int u) {
        ll score = 1;
        int sz = 1;
        for (int v : ch[u]) {
            int sub = dfs(v);
            sz += sub;
            score *= sub;
        }
        int rem = n - sz;
        if (rem > 0) score *= rem;
        if (score > best) {
            best = score;
            cnt = 1;
        } else if (score == best) {
            cnt++;
        }
        return sz;
    }
public:
    int countHighestScoreNodes(vector<int>& parents) {
        n = parents.size();
        ch.assign(n, {});
        for (int i = 1; i < n; i++) ch[parents[i]].push_back(i);
        dfs(0);
        return cnt;
    }
};
