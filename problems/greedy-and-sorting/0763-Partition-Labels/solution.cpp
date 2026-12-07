// potd: 2020-09-04, 2022-03-21, 2025-03-30 (3x)
// lists: top-100-liked
// meta: difficulty=medium, ac=82.1%, tags=hash-table, two-pointers, string, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> partitionLabels(string s) {
        int last[26] = {0};
        for (int i = 0; i < (int)s.size(); ++i) last[s[i] - 'a'] = i;

        vector<int> res;
        int start = 0, end = 0;
        for (int i = 0; i < (int)s.size(); ++i) {
            end = max(end, last[s[i] - 'a']);
            if (i == end) {
                res.push_back(end - start + 1);
                start = i + 1;
            }
        }
        return res;
    }
};
