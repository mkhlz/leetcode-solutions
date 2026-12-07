// potd: 2023-04-04
// meta: difficulty=medium, ac=78.5%, tags=hash-table, string, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int partitionString(string s) {
        int mask = 0, ans = 1;
        for (char c : s) {
            int bit = 1 << (c - 'a');
            if (mask & bit) {
                ans++;
                mask = 0;
            }
            mask |= bit;
        }
        return ans;
    }
};
