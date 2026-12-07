// potd: 2023-11-12
// meta: difficulty=hard, ac=47.7%, tags=array, hash-table, breadth-first-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numBusesToDestination(vector<vector<int>>& routes, int source, int target) {
        if (source == target) return 0;
        unordered_map<int, vector<int>> stopToRoutes;
        for (int i = 0; i < (int)routes.size(); ++i) {
            for (int s : routes[i]) stopToRoutes[s].push_back(i);
        }
        vector<bool> visRoute(routes.size(), false);
        unordered_set<int> visStop{source};
        queue<int> q;
        q.push(source);
        int buses = 0;

        while (!q.empty()) {
            int sz = q.size();
            ++buses;
            while (sz--) {
                int s = q.front(); q.pop();
                for (int r : stopToRoutes[s]) {
                    if (visRoute[r]) continue;
                    visRoute[r] = true;
                    for (int nxt : routes[r]) {
                        if (nxt == target) return buses;
                        if (visStop.insert(nxt).second) q.push(nxt);
                    }
                }
            }
        }
        return -1;
    }
};
