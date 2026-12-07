// potd: 2021-03-19, 2022-12-20 (2x)
// lists: leetcode-75, graph-theory
// meta: difficulty=medium, ac=76.5%, tags=depth-first-search, breadth-first-search, graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size();
        vector<bool> vis(n, false);
        queue<int> q;
        q.push(0);
        vis[0] = true;
        int cnt = 0;
        while (!q.empty()) {
            int u = q.front(); q.pop();
            ++cnt;
            for (int v : rooms[u]) {
                if (!vis[v]) { vis[v] = true; q.push(v); }
            }
        }
        return cnt == n;
    }
};
