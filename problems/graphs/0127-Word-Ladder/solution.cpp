// potd: 2021-01-09, 2022-02-12 (2x)
// lists: top-interview-150, graph-theory
// meta: difficulty=hard, ac=47.0%, tags=hash-table, string, breadth-first-search, bidirectional-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> dict(wordList.begin(), wordList.end());
        if (!dict.count(endWord)) return 0;

        queue<string> q;
        q.push(beginWord);
        int steps = 1;

        while (!q.empty()) {
            int sz = q.size();
            while (sz--) {
                string w = q.front();
                q.pop();
                if (w == endWord) return steps;

                for (int i = 0; i < (int)w.size(); ++i) {
                    char orig = w[i];
                    for (char c = 'a'; c <= 'z'; ++c) {
                        if (c == orig) continue;
                        w[i] = c;
                        if (dict.count(w)) {
                            dict.erase(w);
                            q.push(w);
                        }
                    }
                    w[i] = orig;
                }
            }
            ++steps;
        }
        return 0;
    }
};
