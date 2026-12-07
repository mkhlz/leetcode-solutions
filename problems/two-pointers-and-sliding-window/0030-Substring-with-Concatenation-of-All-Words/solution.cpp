// potd: 2022-08-13
// lists: top-interview-150
// meta: difficulty=hard, ac=35.8%, tags=hash-table, string, sliding-window
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> res;
        int wlen = words[0].size(), cnt = words.size(), total = wlen * cnt;
        if ((int)s.size() < total) return res;

        unordered_map<string, int> need;
        for (const string& w : words) need[w]++;

        for (int offset = 0; offset < wlen; ++offset) {
            unordered_map<string, int> win;
            int matched = 0;
            for (int l = offset, r = offset; r + wlen <= (int)s.size(); r += wlen) {
                string w = s.substr(r, wlen);
                if (need.count(w)) {
                    win[w]++;
                    matched++;
                    while (win[w] > need[w]) {
                        string lw = s.substr(l, wlen);
                        win[lw]--;
                        matched--;
                        l += wlen;
                    }
                    if (matched == cnt) res.push_back(l);
                } else {
                    win.clear();
                    matched = 0;
                    l = r + wlen;
                }
            }
        }
        return res;
    }
};
