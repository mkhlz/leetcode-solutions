// potd: 2020-07-22, 2021-10-07, 2022-11-24, 2024-04-03 (4x)
// lists: top-interview-150, top-100-liked
// meta: difficulty=medium, ac=48.5%, tags=array, string, backtracking, depth-first-search, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
    bool dfs(vector<vector<char>>& board, const string& word, int r, int c, int idx) {
        if (idx == (int)word.size()) return true;
        int m = board.size(), n = board[0].size();
        if (r < 0 || c < 0 || r >= m || c >= n || board[r][c] != word[idx]) return false;

        char tmp = board[r][c];
        board[r][c] = '#'; // mark visited in-place
        bool ok = dfs(board, word, r + 1, c, idx + 1) ||
                  dfs(board, word, r - 1, c, idx + 1) ||
                  dfs(board, word, r, c + 1, idx + 1) ||
                  dfs(board, word, r, c - 1, idx + 1);
        board[r][c] = tmp;
        return ok;
    }

public:
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size(), n = board[0].size();
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (dfs(board, word, i, j, 0)) return true;
            }
        }
        return false;
    }
};
