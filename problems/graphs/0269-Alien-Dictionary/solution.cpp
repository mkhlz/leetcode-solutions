// lists: graph-theory
// meta: difficulty=hard, ac=37.4%, tags=array, string, depth-first-search, breadth-first-search, graph, topological-sort, directed-acyclic-graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string alienOrder(vector<string>& words) {
        unordered_map<char, unordered_set<char>> adj;
        unordered_map<char, int> indeg;
        for (const string& w : words) {
            for (char c : w) indeg[c] = 0;
        }
        for (int i = 0; i + 1 < (int)words.size(); ++i) {
            const string& a = words[i];
            const string& b = words[i + 1];
            int len = min(a.size(), b.size());
            if (a.size() > b.size() && a.substr(0, len) == b.substr(0, len)) return "";
            for (int j = 0; j < len; ++j) {
                if (a[j] != b[j]) {
                    if (adj[a[j]].insert(b[j]).second) indeg[b[j]]++;
                    break;
                }
            }
        }
        queue<char> q;
        for (auto& [c, d] : indeg) if (d == 0) q.push(c);
        string order;
        while (!q.empty()) {
            char u = q.front(); q.pop();
            order.push_back(u);
            for (char v : adj[u]) {
                if (--indeg[v] == 0) q.push(v);
            }
        }
        return order.size() == indeg.size() ? order : "";
    }
};
