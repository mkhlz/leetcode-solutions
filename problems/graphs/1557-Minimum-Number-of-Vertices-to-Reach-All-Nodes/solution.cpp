// potd: 2023-05-18
// lists: graph-theory
// meta: difficulty=medium, ac=81.8%, tags=graph, directed-acyclic-graph
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
        vector<int> indeg(n, 0);
        for (auto& e : edges) indeg[e[1]]++;
        vector<int> res;
        for (int i = 0; i < n; ++i) if (indeg[i] == 0) res.push_back(i);
        return res;
    }
};
