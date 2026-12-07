// potd: 2022-04-27, 2026-12-02 (2x)
// meta: difficulty=medium, ac=67.0%, tags=array, hash-table, string, depth-first-search, breadth-first-search, union-find, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> p;
    int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        p.resize(n);
        iota(p.begin(), p.end(), 0);
        for (auto& pr : pairs) p[find(pr[0])] = find(pr[1]);

        unordered_map<int, vector<int>> groups;
        for (int i = 0; i < n; ++i) groups[find(i)].push_back(i);

        for (auto& [root, idxs] : groups) {
            string chars;
            for (int i : idxs) chars.push_back(s[i]);
            sort(chars.begin(), chars.end());
            for (int k = 0; k < (int)idxs.size(); ++k) s[idxs[k]] = chars[k];
        }
        return s;
    }
};
