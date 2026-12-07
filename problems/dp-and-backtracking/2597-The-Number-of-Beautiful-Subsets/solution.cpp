// potd: 2024-05-23
// meta: difficulty=medium, ac=50.6%, tags=array, hash-table, math, dynamic-programming, backtracking, sorting, combinatorics
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int beautifulSubsets(vector<int>& nums, int k) {
        map<int, map<int, int>> groups;
        for (int x : nums) groups[x % k][x]++;
        int total = 1;
        // independent chain dp per remainder class mod k
        for (auto& [rem, mp] : groups) {
            int prev = -1e9, take = 0, skip = 1;
            for (auto& [val, cnt] : mp) {
                int ways = (1 << cnt) - 1;
                int nSkip = skip + take;
                int nTake = (val - prev == k) ? skip * ways : (skip + take) * ways;
                skip = nSkip;
                take = nTake;
                prev = val;
            }
            total *= (skip + take);
        }
        return total - 1;
    }
};
