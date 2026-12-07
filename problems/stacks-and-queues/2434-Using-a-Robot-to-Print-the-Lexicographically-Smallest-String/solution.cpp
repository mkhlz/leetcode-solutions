// potd: 2025-06-06
// meta: difficulty=medium, ac=62.1%, tags=hash-table, string, stack, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string robotWithString(string s) {
        int n = s.size();
        vector<char> sufMin(n + 1, 'z' + 1);
        for (int i = n - 1; i >= 0; --i) sufMin[i] = min(sufMin[i + 1], s[i]);

        string t, res;
        for (int i = 0; i < n; ++i) {
            t.push_back(s[i]);
            while (!t.empty() && t.back() <= sufMin[i + 1]) {
                res.push_back(t.back());
                t.pop_back();
            }
        }
        return res;
    }
};
