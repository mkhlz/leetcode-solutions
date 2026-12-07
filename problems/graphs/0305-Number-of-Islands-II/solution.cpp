// meta: difficulty=hard, ac=40.8%, tags=array, hash-table, union-find
#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> p;
    int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }

public:
    vector<int> numIslands2(int m, int n, vector<vector<int>>& positions) {
        p.assign(m * n, -1);
        vector<int> res;
        int cnt = 0;
        int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};
        for (auto& pos : positions) {
            int r = pos[0], c = pos[1], id = r * n + c;
            if (p[id] != -1) { res.push_back(cnt); continue; }
            p[id] = id;
            ++cnt;
            for (int k = 0; k < 4; ++k) {
                int nr = r + dr[k], nc = c + dc[k], nid = nr * n + nc;
                if (nr >= 0 && nr < m && nc >= 0 && nc < n && p[nid] != -1) {
                    int a = find(id), b = find(nid);
                    if (a != b) { p[a] = b; --cnt; }
                }
            }
            res.push_back(cnt);
        }
        return res;
    }
};
