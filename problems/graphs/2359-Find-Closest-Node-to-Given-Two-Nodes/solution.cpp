// potd: 2023-01-25, 2025-05-30 (2x)
// meta: difficulty=medium, ac=53.2%, tags=depth-first-search, graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> getDist(const vector<int>& edges, int start) {
        vector<int> d(edges.size(), -1);
        int cur = start, step = 0;
        while (cur != -1 && d[cur] == -1) {
            d[cur] = step++;
            cur = edges[cur];
        }
        return d;
    }
public:
    int closestMeetingNode(vector<int>& edges, int node1, int node2) {
        auto d1 = getDist(edges, node1);
        auto d2 = getDist(edges, node2);
        int best = INT_MAX, ans = -1;
        for (int i = 0; i < (int)edges.size(); i++) {
            if (d1[i] != -1 && d2[i] != -1) {
                int mx = max(d1[i], d2[i]);
                if (mx < best) {
                    best = mx;
                    ans = i;
                }
            }
        }
        return ans;
    }
};
