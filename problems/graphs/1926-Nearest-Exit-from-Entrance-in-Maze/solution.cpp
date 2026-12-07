// potd: 2022-11-21
// lists: leetcode-75, graph-theory
// meta: difficulty=medium, ac=49.4%, tags=array, breadth-first-search, matrix
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        int m = maze.size(), n = maze[0].size();
        queue<pair<int, int>> q;
        q.push({entrance[0], entrance[1]});
        maze[entrance[0]][entrance[1]] = '+';
        int steps = 0;
        int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};

        while (!q.empty()) {
            int sz = q.size();
            ++steps;
            while (sz--) {
                auto [r, c] = q.front(); q.pop();
                for (int k = 0; k < 4; ++k) {
                    int nr = r + dr[k], nc = c + dc[k];
                    if (nr < 0 || nr >= m || nc < 0 || nc >= n || maze[nr][nc] == '+') continue;
                    if (nr == 0 || nr == m - 1 || nc == 0 || nc == n - 1) return steps;
                    maze[nr][nc] = '+';
                    q.push({nr, nc});
                }
            }
        }
        return -1;
    }
};
