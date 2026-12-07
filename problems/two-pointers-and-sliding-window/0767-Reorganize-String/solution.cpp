// potd: 2023-08-23
// meta: difficulty=medium, ac=57.8%, tags=hash-table, string, greedy, sorting, heap-priority-queue, counting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string reorganizeString(string s) {
        int freq[26] = {0}, maxF = 0, maxC = 0;
        for (char c : s) {
            if (++freq[c - 'a'] > maxF) {
                maxF = freq[c - 'a'];
                maxC = c - 'a';
            }
        }
        int n = s.size();
        if (maxF > (n + 1) / 2) return "";
        string res(n, ' ');
        int idx = 0;
        while (freq[maxC]-- > 0) {
            res[idx] = 'a' + maxC;
            idx += 2;
        }
        for (int c = 0; c < 26; ++c) {
            while (freq[c]-- > 0) {
                if (idx >= n) idx = 1;
                res[idx] = 'a' + c;
                idx += 2;
            }
        }
        return res;
    }
};
