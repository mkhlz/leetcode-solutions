// potd: 2023-08-02
// lists: top-interview-150, top-100-liked
// meta: difficulty=medium, ac=82.5%, tags=array, backtracking
#include <bits/stdc++.h>
using namespace std;

class Solution {
    void dfs(vector<int>& nums, int idx, vector<vector<int>>& res) {
        if (idx == (int)nums.size()) {
            res.push_back(nums);
            return;
        }
        for (int i = idx; i < (int)nums.size(); ++i) {
            swap(nums[idx], nums[i]);
            dfs(nums, idx + 1, res);
            swap(nums[idx], nums[i]);
        }
    }

public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> res;
        dfs(nums, 0, res);
        return res;
    }
};
