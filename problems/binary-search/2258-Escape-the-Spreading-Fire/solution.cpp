// meta: difficulty=hard, ac=40.1%, tags=array, binary-search, breadth-first-search, matrix
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maximumMinutes(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        const int INF = 1e9;
        vector<vector<int>> fire(m, vector<int>(n, INF));
        queue<pair<int, int>> q;
        for (int i = 0; i < m; ++i) for (int j = 0; j < n; ++j) if (grid[i][j] == 1) { fire[i][j] = 0; q.push({i, j}); }
        int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
        while (!q.empty()) {
            auto [r, c] = q.front(); q.pop();
            for (int k = 0; k < 4; ++k) {
                int nr = r + dr[k], nc = c + dc[k];
                if (nr >= 0 && nr < m && nc >= 0 && nc < n && grid[nr][nc] == 0 && fire[nr][nc] == INF) {
                    fire[nr][nc] = fire[r][c] + 1; q.push({nr, nc});
                }
            }
        }
        auto ok = [&](int wait) {
            if (wait >= fire[0][0]) return false;
            vector<vector<int>> dist(m, vector<int>(n, -1));
            queue<pair<int, int>> pq; dist[0][0] = wait; pq.push({0, 0});
            while (!pq.empty()) {
                auto [r, c] = pq.front(); pq.pop();
                if (r == m - 1 && c == n - 1) return true;
                for (int k = 0; k < 4; ++k) {
                    int nr = r + dr[k], nc = c + dc[k];
                    if (nr < 0 || nr >= m || nc < 0 || nc >= n || grid[nr][nc] != 0 || dist[nr][nc] != -1) continue;
                    int nt = dist[r][c] + 1;
                    bool goal = (nr == m - 1 && nc == n - 1);
                    if (nt < fire[nr][nc] || (goal && nt == fire[nr][nc])) { dist[nr][nc] = nt; pq.push({nr, nc}); }
                }
            }
            return false;
        };
        int l = -1, r = 1e9;
        while (l < r) { int mid = l + (r - l + 1) / 2; if (ok(mid)) l = mid; else r = mid - 1; }
        return l;
    }
};
