// potd: 2022-11-02
// lists: top-interview-150, graph-theory
// meta: difficulty=medium, ac=57.4%, tags=hash-table, string, breadth-first-search, bidirectional-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minMutation(string startGene, string endGene, vector<string>& bank) {
        unordered_set<string> dict(bank.begin(), bank.end());
        if (!dict.count(endGene)) return -1;
        queue<string> q;
        q.push(startGene);
        int steps = 0;
        const string genes = "ACGT";

        while (!q.empty()) {
            int sz = q.size();
            while (sz--) {
                string cur = q.front(); q.pop();
                if (cur == endGene) return steps;
                for (int i = 0; i < 8; ++i) {
                    char orig = cur[i];
                    for (char g : genes) {
                        cur[i] = g;
                        if (dict.count(cur)) {
                            dict.erase(cur);
                            q.push(cur);
                        }
                    }
                    cur[i] = orig;
                }
            }
            ++steps;
        }
        return -1;
    }
};
