// potd: 2020-05-17, 2022-02-02, 2023-02-05 (3x)
// lists: top-100-liked
// meta: difficulty=medium, ac=54.9%, tags=hash-table, string, sliding-window
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> res;
        if (p.size() > s.size()) return res;
        array<int, 26> need{}, win{};
        for (char c : p) need[c - 'a']++;
        int k = p.size();
        for (int i = 0; i < (int)s.size(); ++i) {
            win[s[i] - 'a']++;
            if (i >= k) win[s[i - k] - 'a']--;
            if (win == need) res.push_back(i - k + 1);
        }
        return res;
    }
};
