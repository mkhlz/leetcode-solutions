// potd: 2024-10-29
// meta: difficulty=medium, ac=58.4%, tags=array, dynamic-programming, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxMoves(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<bool> cur(m, true);
        int ans = 0;
        for (int c = 0; c < n - 1; c++) {
            vector<bool> nxt(m, false);
            bool any = false;
            for (int r = 0; r < m; r++) {
                if (!cur[r]) continue;
                for (int dr = -1; dr <= 1; dr++) {
                    int nr = r + dr;
                    if (nr >= 0 && nr < m && grid[nr][c + 1] > grid[r][c]) {
                        nxt[nr] = true;
                        any = true;
                    }
                }
            }
            if (!any) break;
            ans = c + 1;
            cur.swap(nxt);
        }
        return ans;
    }
};
