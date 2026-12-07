// potd: 2020-12-30, 2022-04-12 (2x)
// lists: top-interview-150
// meta: difficulty=medium, ac=73.2%, tags=array, matrix, simulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void gameOfLife(vector<vector<int>>& board) {
        int m = board.size(), n = board[0].size();
        // bit 0 = current state, bit 1 = next state
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                int live = 0;
                for (int dr = -1; dr <= 1; ++dr) {
                    for (int dc = -1; dc <= 1; ++dc) {
                        if (dr == 0 && dc == 0) continue;
                        int nr = i + dr, nc = j + dc;
                        if (nr >= 0 && nr < m && nc >= 0 && nc < n) {
                            live += (board[nr][nc] & 1);
                        }
                    }
                }
                if ((board[i][j] & 1) && (live == 2 || live == 3)) board[i][j] |= 2;
                if (!(board[i][j] & 1) && live == 3) board[i][j] |= 2;
            }
        }
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) board[i][j] >>= 1;
        }
    }
};
