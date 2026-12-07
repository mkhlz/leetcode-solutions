// potd: 2023-04-28
// lists: graph-theory
// meta: difficulty=hard, ac=56.8%, tags=array, hash-table, string, depth-first-search, breadth-first-search, union-find
#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> p;
    int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }

    bool similar(const string& a, const string& b) {
        int diff = 0;
        for (int i = 0; i < (int)a.size(); ++i) {
            if (a[i] != b[i] && ++diff > 2) return false;
        }
        return true;
    }

public:
    int numSimilarGroups(vector<string>& strs) {
        int n = strs.size(), groups = n;
        p.resize(n);
        iota(p.begin(), p.end(), 0);
        for (int i = 0; i < n; ++i) {
            for (int j = i + 1; j < n; ++j) {
                if (similar(strs[i], strs[j])) {
                    int a = find(i), b = find(j);
                    if (a != b) { p[a] = b; --groups; }
                }
            }
        }
        return groups;
    }
};
