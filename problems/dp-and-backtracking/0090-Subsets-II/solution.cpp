// potd: 2021-08-03
// meta: difficulty=medium, ac=62.3%, tags=array, backtracking, bit-manipulation
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;
using vvi = vector<vi>;

class Solution {
    void dfs(const vi& nums, int idx, vi& cur, vvi& res) {
        res.push_back(cur);
        for (int i = idx; i < (int)nums.size(); ++i) {
            if (i > idx && nums[i] == nums[i - 1]) continue;
            cur.push_back(nums[i]);
            dfs(nums, i + 1, cur, res);
            cur.pop_back();
        }
    }

public:
    vvi subsetsWithDup(vi& nums) {
        sort(nums.begin(), nums.end());
        vvi res;
        vi cur;
        dfs(nums, 0, cur, res);
        return res;
    }
};
