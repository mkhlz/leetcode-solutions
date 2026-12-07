// potd: 2020-07-12, 2022-02-13, 2024-05-21 (3x)
// lists: top-100-liked
// meta: difficulty=medium, ac=83.0%, tags=array, backtracking, bit-manipulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
    void dfs(const vector<int>& nums, int idx, vector<int>& cur, vector<vector<int>>& res) {
        res.push_back(cur);
        for (int i = idx; i < (int)nums.size(); ++i) {
            cur.push_back(nums[i]);
            dfs(nums, i + 1, cur, res);
            cur.pop_back();
        }
    }

public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> cur;
        dfs(nums, 0, cur, res);
        return res;
    }
};
