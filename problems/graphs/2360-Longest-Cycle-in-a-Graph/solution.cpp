// potd: 2023-03-26
// meta: difficulty=hard, ac=51.4%, tags=depth-first-search, breadth-first-search, graph, topological-sort, kosarajus-algorithm, tarjans-scc-algorithm
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestCycle(vector<int>& edges) {
        int n = edges.size();
        vector<int> visTime(n, 0);
        int ans = -1, t = 1;
        for (int i = 0; i < n; i++) {
            if (visTime[i]) continue;
            int start = t;
            int cur = i;
            while (cur != -1 && !visTime[cur]) {
                visTime[cur] = t++;
                cur = edges[cur];
            }
            if (cur != -1 && visTime[cur] >= start) {
                ans = max(ans, t - visTime[cur]);
            }
        }
        return ans;
    }
};
