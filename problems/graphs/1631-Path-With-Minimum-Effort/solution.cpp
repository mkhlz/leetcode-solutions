// potd: 2021-01-26, 2022-04-28, 2023-09-16 (3x)
// meta: difficulty=medium, ac=64.3%, tags=array, binary-search, depth-first-search, breadth-first-search, union-find, heap-priority-queue, matrix, dijkstra
#include <bits/stdc++.h>
using namespace std;

using tiii = tuple<int, int, int>;

class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int m = heights.size(), n = heights[0].size();
        vector<vector<int>> dist(m, vector<int>(n, INT_MAX));
        priority_queue<tiii, vector<tiii>, greater<>> pq;

        dist[0][0] = 0;
        pq.push({0, 0, 0});
        int dr[4] = {1, -1, 0, 0};
        int dc[4] = {0, 0, 1, -1};

        while (!pq.empty()) {
            auto [d, r, c] = pq.top();
            pq.pop();
            if (d > dist[r][c]) continue;
            if (r == m - 1 && c == n - 1) return d;

            for (int k = 0; k < 4; ++k) {
                int nr = r + dr[k], nc = c + dc[k];
                if (nr >= 0 && nr < m && nc >= 0 && nc < n) {
                    int nd = max(d, abs(heights[r][c] - heights[nr][nc]));
                    if (nd < dist[nr][nc]) {
                        dist[nr][nc] = nd;
                        pq.push({nd, nr, nc});
                    }
                }
            }
        }
        return 0;
    }
};
