// potd: 2024-11-29
// meta: difficulty=hard, ac=56.1%, tags=array, breadth-first-search, graph, heap-priority-queue, matrix, shortest-path
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumTime(vector<vector<int>>& grid) {
        if (grid[0][1] > 1 && grid[1][0] > 1) return -1;
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> dist(m, vector<int>(n, INT_MAX));
        priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>, greater<>> pq;
        dist[0][0] = 0;
        pq.push({0, 0, 0});
        int dirs[5] = {0, 1, 0, -1, 0};
        while (!pq.empty()) {
            auto [t, r, c] = pq.top();
            pq.pop();
            if (r == m - 1 && c == n - 1) return t;
            if (t > dist[r][c]) continue;
            for (int k = 0; k < 4; k++) {
                int nr = r + dirs[k], nc = c + dirs[k + 1];
                if (nr < 0 || nr >= m || nc < 0 || nc >= n) continue;
                int wait = ((grid[nr][nc] - t) % 2 == 0) ? 1 : 0;
                int nt = max(t + 1, grid[nr][nc] + wait);
                if (nt < dist[nr][nc]) {
                    dist[nr][nc] = nt;
                    pq.push({nt, nr, nc});
                }
            }
        }
        return -1;
    }
};
