// meta: difficulty=medium, ac=34.6%, tags=array, dynamic-programming, memoization
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int solve(const vector<int>& nums, int target) {
        int n = nums.size();
        vector<vector<int>> memo(n, vector<int>(n, -1));
        auto dfs = [&](auto& self, int l, int r) -> int {
            if (l >= r) return 0;
            int& res = memo[l][r];
            if (res != -1) return res;
            res = 0;
            if (nums[l] + nums[l + 1] == target) res = max(res, 1 + self(self, l + 2, r));
            if (nums[r] + nums[r - 1] == target) res = max(res, 1 + self(self, l, r - 2));
            if (nums[l] + nums[r] == target) res = max(res, 1 + self(self, l + 1, r - 1));
            return res;
        };
        return dfs(dfs, 0, n - 1);
    }
public:
    int maxOperations(vector<int>& nums) {
        int n = nums.size();
        int a = solve(nums, nums[0] + nums[1]);
        int b = solve(nums, nums[n - 1] + nums[n - 2]);
        int c = solve(nums, nums[0] + nums[n - 1]);
        return max({a, b, c});
    }
};
