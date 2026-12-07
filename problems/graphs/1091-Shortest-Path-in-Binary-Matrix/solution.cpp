// potd: 2021-02-13, 2022-05-16, 2023-06-01 (3x)
// lists: graph-theory
// meta: difficulty=medium, ac=52.4%, tags=array, breadth-first-search, matrix
#include <bits/stdc++.h>
using namespace std;

using pii = pair<int, int>;

class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if (grid[0][0] == 1 || grid[n - 1][n - 1] == 1) return -1;

        queue<pii> q;
        q.push({0, 0});
        grid[0][0] = 1;
        int dist = 1;

        while (!q.empty()) {
            int sz = q.size();
            while (sz--) {
                auto [r, c] = q.front();
                q.pop();
                if (r == n - 1 && c == n - 1) return dist;

                for (int dr = -1; dr <= 1; ++dr) {
                    for (int dc = -1; dc <= 1; ++dc) {
                        int nr = r + dr, nc = c + dc;
                        if (nr >= 0 && nr < n && nc >= 0 && nc < n && grid[nr][nc] == 0) {
                            grid[nr][nc] = 1;
                            q.push({nr, nc});
                        }
                    }
                }
            }
            ++dist;
        }
        return -1;
    }
};
