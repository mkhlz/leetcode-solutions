// potd: 2025-04-20
// meta: difficulty=medium, ac=58.1%, tags=array, hash-table, math, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numRabbits(vector<int>& answers) {
        unordered_map<int, int> cnt;
        for (int a : answers) cnt[a]++;
        int ans = 0;
        for (auto& [k, c] : cnt) {
            int grp = k + 1;
            ans += ((c + grp - 1) / grp) * grp;
        }
        return ans;
    }
};
