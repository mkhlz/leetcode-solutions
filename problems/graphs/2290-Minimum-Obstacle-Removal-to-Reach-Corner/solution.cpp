// potd: 2024-11-28
// meta: difficulty=hard, ac=71.3%, tags=array, breadth-first-search, graph, heap-priority-queue, matrix, shortest-path, 0-1-bfs, dijkstra
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumObstacles(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> dist(m, vector<int>(n, INT_MAX));
        deque<pair<int, int>> dq;
        dist[0][0] = 0;
        dq.push_front({0, 0});
        int dirs[5] = {0, 1, 0, -1, 0};
        while (!dq.empty()) {
            auto [r, c] = dq.front();
            dq.pop_front();
            if (r == m - 1 && c == n - 1) return dist[r][c];
            for (int k = 0; k < 4; k++) {
                int nr = r + dirs[k], nc = c + dirs[k + 1];
                if (nr < 0 || nr >= m || nc < 0 || nc >= n) continue;
                int nd = dist[r][c] + grid[nr][nc];
                if (nd < dist[nr][nc]) {
                    dist[nr][nc] = nd;
                    if (grid[nr][nc] == 0) dq.push_front({nr, nc});
                    else dq.push_back({nr, nc});
                }
            }
        }
        return dist[m - 1][n - 1];
    }
};
