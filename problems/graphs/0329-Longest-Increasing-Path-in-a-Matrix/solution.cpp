// potd: 2021-04-10, 2022-05-19 (2x)
// meta: difficulty=hard, ac=57.3%, tags=array, dynamic-programming, depth-first-search, breadth-first-search, graph, topological-sort, memoization, matrix, directed-acyclic-graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int m, n;
    vector<vector<int>> memo;
    int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};

    int dfs(const vector<vector<int>>& mat, int r, int c) {
        if (memo[r][c] != 0) return memo[r][c];
        int best = 1;
        for (int k = 0; k < 4; ++k) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr >= 0 && nr < m && nc >= 0 && nc < n && mat[nr][nc] > mat[r][c]) {
                best = max(best, 1 + dfs(mat, nr, nc));
            }
        }
        return memo[r][c] = best;
    }

public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        m = matrix.size(); n = matrix[0].size();
        memo.assign(m, vector<int>(n, 0));
        int ans = 0;
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) ans = max(ans, dfs(matrix, i, j));
        }
        return ans;
    }
};
