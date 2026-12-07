// potd: 2023-04-29
// meta: difficulty=hard, ac=63.8%, tags=array, two-pointers, union-find, graph, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> p;
    int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }

public:
    vector<bool> distanceLimitedPathsExist(int n, vector<vector<int>>& edgeList, vector<vector<int>>& queries) {
        int qn = queries.size();
        for (int i = 0; i < qn; ++i) queries[i].push_back(i);
        sort(edgeList.begin(), edgeList.end(), [](const auto& a, const auto& b) { return a[2] < b[2]; });
        sort(queries.begin(), queries.end(), [](const auto& a, const auto& b) { return a[2] < b[2]; });

        p.resize(n);
        iota(p.begin(), p.end(), 0);
        vector<bool> res(qn);
        int ei = 0, en = edgeList.size();
        for (auto& q : queries) {
            while (ei < en && edgeList[ei][2] < q[2]) {
                p[find(edgeList[ei][0])] = find(edgeList[ei][1]);
                ++ei;
            }
            res[q[3]] = (find(q[0]) == find(q[1]));
        }
        return res;
    }
};
