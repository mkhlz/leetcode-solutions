// potd: 2020-08-14, 2024-06-04 (2x)
// meta: difficulty=easy, ac=56.4%, tags=hash-table, string, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestPalindrome(string s) {
        int cnt[128] = {0};
        for (char c : s) cnt[(unsigned char)c]++;
        int ans = 0;
        bool hasOdd = false;
        for (int f : cnt) {
            ans += (f / 2) * 2;
            if (f & 1) hasOdd = true;
        }
        return ans + (hasOdd ? 1 : 0);
    }
};
