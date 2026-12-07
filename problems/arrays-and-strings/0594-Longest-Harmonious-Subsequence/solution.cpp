// potd: 2021-02-04, 2025-06-30 (2x)
// meta: difficulty=easy, ac=65.3%, tags=array, hash-table, sliding-window, sorting, counting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findLHS(vector<int>& nums) {
        unordered_map<int, int> cnt;
        for (int x : nums) cnt[x]++;
        int best = 0;
        for (auto& [x, c] : cnt) {
            if (cnt.count(x + 1)) best = max(best, c + cnt[x + 1]);
        }
        return best;
    }
};
