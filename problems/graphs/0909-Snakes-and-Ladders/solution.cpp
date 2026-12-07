// potd: 2023-01-24, 2025-05-31 (2x)
// lists: top-interview-150
// meta: difficulty=medium, ac=48.3%, tags=array, breadth-first-search, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int snakesAndLadders(vector<vector<int>>& board) {
        int n = board.size(), target = n * n;
        auto getVal = [&](int sq) {
            int r = (sq - 1) / n, c = (sq - 1) % n;
            if (r % 2 == 1) c = n - 1 - c;
            return board[n - 1 - r][c];
        };

        vector<bool> vis(target + 1, false);
        queue<int> q;
        q.push(1);
        vis[1] = true;
        int rolls = 0;

        while (!q.empty()) {
            int sz = q.size();
            while (sz--) {
                int u = q.front(); q.pop();
                if (u == target) return rolls;
                for (int d = 1; d <= 6 && u + d <= target; ++d) {
                    int nxt = u + d;
                    int jump = getVal(nxt);
                    if (jump != -1) nxt = jump;
                    if (!vis[nxt]) { vis[nxt] = true; q.push(nxt); }
                }
            }
            ++rolls;
        }
        return -1;
    }
};
