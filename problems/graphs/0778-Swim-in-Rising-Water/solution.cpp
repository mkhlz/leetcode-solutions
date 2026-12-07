// potd: 2021-06-20, 2025-10-06 (2x)
// meta: difficulty=hard, ac=68.4%, tags=array, binary-search, depth-first-search, breadth-first-search, union-find, minimax-algorithm, heap-priority-queue, matrix, dijkstra
#include <bits/stdc++.h>
using namespace std;

using tiii = tuple<int, int, int>;

class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<bool>> vis(n, vector<bool>(n, false));
        priority_queue<tiii, vector<tiii>, greater<>> pq;
        pq.push({grid[0][0], 0, 0});
        vis[0][0] = true;
        int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};

        while (!pq.empty()) {
            auto [t, r, c] = pq.top(); pq.pop();
            if (r == n - 1 && c == n - 1) return t;
            for (int k = 0; k < 4; ++k) {
                int nr = r + dr[k], nc = c + dc[k];
                if (nr >= 0 && nr < n && nc >= 0 && nc < n && !vis[nr][nc]) {
                    vis[nr][nc] = true;
                    pq.push({max(t, grid[nr][nc]), nr, nc});
                }
            }
        }
        return -1;
    }
};
