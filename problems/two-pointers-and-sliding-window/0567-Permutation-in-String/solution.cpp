// potd: 2020-05-18, 2022-02-11, 2023-02-04, 2024-10-05 (4x)
// meta: difficulty=medium, ac=50.1%, tags=hash-table, two-pointers, string, sliding-window
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;
        array<int, 26> need{}, win{};
        for (char c : s1) need[c - 'a']++;

        int k = s1.size();
        for (int i = 0; i < (int)s2.size(); ++i) {
            win[s2[i] - 'a']++;
            if (i >= k) win[s2[i - k] - 'a']--;
            if (win == need) return true;
        }
        return false;
    }
};
