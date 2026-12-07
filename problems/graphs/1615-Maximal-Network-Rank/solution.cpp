// potd: 2023-08-18
// lists: graph-theory
// meta: difficulty=medium, ac=66.2%, tags=graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximalNetworkRank(int n, vector<vector<int>>& roads) {
        vector<int> deg(n, 0);
        vector<vector<int>> conn(n, vector<int>(n, 0));
        for (auto& r : roads) {
            deg[r[0]]++; deg[r[1]]++;
            conn[r[0]][r[1]] = conn[r[1]][r[0]] = 1;
        }
        int best = 0;
        for (int i = 0; i < n; ++i) {
            for (int j = i + 1; j < n; ++j) {
                best = max(best, deg[i] + deg[j] - conn[i][j]);
            }
        }
        return best;
    }
};
