// potd: 2020-09-16, 2022-01-27 (2x)
// meta: difficulty=medium, ac=53.9%, tags=array, hash-table, bit-manipulation, trie
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMaximumXOR(vector<int>& nums) {
        int ans = 0, mask = 0;
        for (int b = 30; b >= 0; --b) {
            mask |= (1 << b);
            unordered_set<int> prefixes;
            for (int x : nums) prefixes.insert(x & mask);
            int cand = ans | (1 << b);
            for (int p : prefixes) {
                if (prefixes.count(p ^ cand)) {
                    ans = cand;
                    break;
                }
            }
        }
        return ans;
    }
};
