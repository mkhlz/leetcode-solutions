// potd: 2021-06-04, 2024-04-22 (2x)
// meta: difficulty=medium, ac=61.7%, tags=array, hash-table, string, breadth-first-search, bidirectional-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int openLock(vector<string>& deadends, string target) {
        unordered_set<string> dead(deadends.begin(), deadends.end());
        if (dead.count("0000")) return -1;
        queue<string> q;
        q.push("0000");
        dead.insert("0000");
        int steps = 0;

        while (!q.empty()) {
            int sz = q.size();
            while (sz--) {
                string cur = q.front(); q.pop();
                if (cur == target) return steps;
                for (int i = 0; i < 4; ++i) {
                    char orig = cur[i];
                    for (int d : {-1, 1}) {
                        cur[i] = '0' + (orig - '0' + d + 10) % 10;
                        if (dead.insert(cur).second) q.push(cur);
                    }
                    cur[i] = orig;
                }
            }
            ++steps;
        }
        return -1;
    }
};
