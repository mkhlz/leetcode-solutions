// potd: 2021-06-06, 2022-07-05 (2x)
// lists: top-interview-150, top-100-liked
// meta: difficulty=medium, ac=47.3%, tags=array, hash-table, union-find
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int best = 0;

        for (int x : s) {
            if (!s.count(x - 1)) {
                int len = 1;
                while (s.count(x + len)) ++len;
                best = max(best, len);
            }
        }
        return best;
    }
};
