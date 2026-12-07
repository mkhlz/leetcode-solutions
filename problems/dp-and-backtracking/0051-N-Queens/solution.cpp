// potd: 2021-05-22, 2022-06-04 (2x)
// lists: top-100-liked
// meta: difficulty=hard, ac=76.9%, tags=array, backtracking, algorithm-x
#include <bits/stdc++.h>
using namespace std;

class Solution {
    void dfs(int r, int n, vector<bool>& col, vector<bool>& d1, vector<bool>& d2,
             vector<string>& board, vector<vector<string>>& res) {
        if (r == n) {
            res.push_back(board);
            return;
        }
        for (int c = 0; c < n; ++c) {
            if (col[c] || d1[r - c + n - 1] || d2[r + c]) continue;
            col[c] = d1[r - c + n - 1] = d2[r + c] = true;
            board[r][c] = 'Q';
            dfs(r + 1, n, col, d1, d2, board, res);
            board[r][c] = '.';
            col[c] = d1[r - c + n - 1] = d2[r + c] = false;
        }
    }

public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> res;
        vector<string> board(n, string(n, '.'));
        vector<bool> col(n, false), d1(2 * n - 1, false), d2(2 * n - 1, false);
        dfs(0, n, col, d1, d2, board, res);
        return res;
    }
};
