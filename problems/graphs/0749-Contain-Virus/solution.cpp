// meta: difficulty=hard, ac=56.8%, tags=array, depth-first-search, breadth-first-search, matrix, simulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int containVirus(vector<vector<int>>& isInfected) {
        int m = isInfected.size(), n = isInfected[0].size(), wallsTotal = 0;
        int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};

        while (true) {
            vector<vector<bool>> vis(m, vector<bool>(n, false));
            vector<vector<pair<int, int>>> regions;
            vector<set<pair<int, int>>> frontiers;
            vector<int> wallsNeeded;

            for (int i = 0; i < m; ++i) {
                for (int j = 0; j < n; ++j) {
                    if (isInfected[i][j] != 1 || vis[i][j]) continue;
                    vector<pair<int, int>> reg;
                    set<pair<int, int>> front;
                    int walls = 0;
                    queue<pair<int, int>> q;
                    q.push({i, j});
                    vis[i][j] = true;
                    while (!q.empty()) {
                        auto [r, c] = q.front(); q.pop();
                        reg.push_back({r, c});
                        for (int k = 0; k < 4; ++k) {
                            int nr = r + dr[k], nc = c + dc[k];
                            if (nr < 0 || nr >= m || nc < 0 || nc >= n) continue;
                            if (isInfected[nr][nc] == 0) {
                                ++walls;
                                front.insert({nr, nc});
                            } else if (isInfected[nr][nc] == 1 && !vis[nr][nc]) {
                                vis[nr][nc] = true;
                                q.push({nr, nc});
                            }
                        }
                    }
                    regions.push_back(move(reg));
                    frontiers.push_back(move(front));
                    wallsNeeded.push_back(walls);
                }
            }
            if (regions.empty()) break;

            int best = 0;
            for (int i = 1; i < (int)frontiers.size(); ++i) {
                if (frontiers[i].size() > frontiers[best].size()) best = i;
            }
            if (frontiers[best].empty()) break;

            wallsTotal += wallsNeeded[best];
            for (auto [r, c] : regions[best]) isInfected[r][c] = 2; // quarantined
            for (int i = 0; i < (int)frontiers.size(); ++i) {
                if (i == best) continue;
                for (auto [r, c] : frontiers[i]) isInfected[r][c] = 1;
            }
        }
        return wallsTotal;
    }
};
