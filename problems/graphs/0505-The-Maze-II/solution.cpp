// meta: difficulty=medium, ac=55.3%, tags=array, depth-first-search, breadth-first-search, graph, heap-priority-queue, matrix, shortest-path, dijkstra, heuristic-search, a-search
#include <bits/stdc++.h>
using namespace std;

using tiii = tuple<int, int, int>;

class Solution {
public:
    int shortestDistance(vector<vector<int>>& maze, vector<int>& start, vector<int>& destination) {
        int m = maze.size(), n = maze[0].size();
        vector<vector<int>> dist(m, vector<int>(n, INT_MAX));
        priority_queue<tiii, vector<tiii>, greater<>> pq;
        dist[start[0]][start[1]] = 0;
        pq.push({0, start[0], start[1]});
        int dr[4] = {1, -1, 0, 0}, dc[4] = {0, 0, 1, -1};

        while (!pq.empty()) {
            auto [d, r, c] = pq.top(); pq.pop();
            if (d > dist[r][c]) continue;
            if (r == destination[0] && c == destination[1]) return d;
            for (int k = 0; k < 4; ++k) {
                int nr = r, nc = c, steps = 0;
                while (nr + dr[k] >= 0 && nr + dr[k] < m && nc + dc[k] >= 0 && nc + dc[k] < n &&
                       maze[nr + dr[k]][nc + dc[k]] == 0) {
                    nr += dr[k];
                    nc += dc[k];
                    ++steps;
                }
                if (d + steps < dist[nr][nc]) {
                    dist[nr][nc] = d + steps;
                    pq.push({dist[nr][nc], nr, nc});
                }
            }
        }
        return -1;
    }
};
