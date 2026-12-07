// potd: 2020-11-12, 2022-05-12 (2x)
// meta: difficulty=medium, ac=64.6%, tags=array, backtracking, sorting
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;

class Solution {
    void dfs(const vi& nums, vector<bool>& used, vi& cur, vector<vi>& res) {
        if (cur.size() == nums.size()) { res.push_back(cur); return; }
        for (int i = 0; i < (int)nums.size(); ++i) {
            if (used[i] || (i > 0 && nums[i] == nums[i - 1] && !used[i - 1])) continue;
            used[i] = true;
            cur.push_back(nums[i]);
            dfs(nums, used, cur, res);
            cur.pop_back();
            used[i] = false;
        }
    }

public:
    vector<vi> permuteUnique(vi& nums) {
        sort(nums.begin(), nums.end());
        vector<vi> res;
        vi cur;
        vector<bool> used(nums.size(), false);
        dfs(nums, used, cur, res);
        return res;
    }
};
