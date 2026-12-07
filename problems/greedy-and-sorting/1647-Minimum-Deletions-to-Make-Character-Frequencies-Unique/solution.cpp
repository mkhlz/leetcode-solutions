// potd: 2022-06-28, 2023-09-12 (2x)
// meta: difficulty=medium, ac=61.6%, tags=hash-table, string, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDeletions(string s) {
        int freq[26] = {0};
        for (char c : s) freq[c - 'a']++;
        unordered_set<int> used;
        int dels = 0;
        for (int f : freq) {
            while (f > 0 && !used.insert(f).second) {
                --f;
                ++dels;
            }
        }
        return dels;
    }
};
