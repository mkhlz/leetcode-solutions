// potd: 2025-01-18
// meta: difficulty=hard, ac=71.3%, tags=array, breadth-first-search, graph, heap-priority-queue, matrix, shortest-path, 0-1-bfs, dijkstra
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minCost(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> dist(m, vector<int>(n, INT_MAX));
        deque<pair<int, int>> dq;
        dist[0][0] = 0;
        dq.push_front({0, 0});
        int dr[4] = {0, 0, 1, -1}, dc[4] = {1, -1, 0, 0};

        while (!dq.empty()) {
            auto [r, c] = dq.front(); dq.pop_front();
            for (int k = 0; k < 4; ++k) {
                int nr = r + dr[k], nc = c + dc[k];
                if (nr < 0 || nr >= m || nc < 0 || nc >= n) continue;
                int w = (grid[r][c] == k + 1) ? 0 : 1;
                if (dist[r][c] + w < dist[nr][nc]) {
                    dist[nr][nc] = dist[r][c] + w;
                    if (w == 0) dq.push_front({nr, nc});
                    else dq.push_back({nr, nc});
                }
            }
        }
        return dist[m - 1][n - 1];
    }
};
