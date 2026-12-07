// potd: 2020-06-28, 2023-09-14 (2x)
// meta: difficulty=hard, ac=45.3%, tags=array, string, depth-first-search, graph, sorting, heap-priority-queue, eulerian-circuit, eulerian-path, semi-eulerian-graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
    unordered_map<string, priority_queue<string, vector<string>, greater<string>>> adj;
    vector<string> route;

    void dfs(const string& u) {
        auto& pq = adj[u];
        while (!pq.empty()) {
            string v = pq.top();
            pq.pop();
            dfs(v);
        }
        route.push_back(u);
    }

public:
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        for (auto& t : tickets) adj[t[0]].push(t[1]);
        dfs("JFK");
        reverse(route.begin(), route.end());
        return route;
    }
};
