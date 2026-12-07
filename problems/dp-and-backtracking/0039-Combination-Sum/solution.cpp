// potd: 2020-10-02, 2022-02-17 (2x)
// lists: top-interview-150, top-100-liked
// meta: difficulty=medium, ac=77.4%, tags=array, backtracking
#include <bits/stdc++.h>
using namespace std;

class Solution {
    void dfs(const vector<int>& candidates, int idx, int rem, vector<int>& cur, vector<vector<int>>& res) {
        if (rem == 0) {
            res.push_back(cur);
            return;
        }
        for (int i = idx; i < (int)candidates.size(); ++i) {
            if (candidates[i] > rem) break;
            cur.push_back(candidates[i]);
            dfs(candidates, i, rem - candidates[i], cur, res);
            cur.pop_back();
        }
    }

public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> res;
        vector<int> cur;
        dfs(candidates, 0, target, cur, res);
        return res;
    }
};
