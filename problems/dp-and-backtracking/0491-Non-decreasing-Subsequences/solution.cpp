// potd: 2023-01-20
// meta: difficulty=medium, ac=63.3%, tags=array, hash-table, backtracking, bit-manipulation
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;

class Solution {
    void dfs(const vi& nums, int idx, vi& cur, vector<vi>& res) {
        if (cur.size() >= 2) res.push_back(cur);
        unordered_set<int> used;
        for (int i = idx; i < (int)nums.size(); ++i) {
            if (!cur.empty() && nums[i] < cur.back()) continue;
            if (!used.insert(nums[i]).second) continue;
            cur.push_back(nums[i]);
            dfs(nums, i + 1, cur, res);
            cur.pop_back();
        }
    }

public:
    vector<vi> findSubsequences(vi& nums) {
        vector<vi> res;
        vi cur;
        dfs(nums, 0, cur, res);
        return res;
    }
};
