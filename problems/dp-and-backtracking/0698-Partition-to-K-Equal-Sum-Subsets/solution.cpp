// potd: 2021-09-30
// meta: difficulty=medium, ac=39.0%, tags=array, dynamic-programming, backtracking, bit-manipulation, memoization, bitmask
#include <bits/stdc++.h>
using namespace std;

class Solution {
    bool dfs(const vector<int>& nums, int idx, vector<int>& buckets, int target) {
        if (idx == (int)nums.size()) return true;
        for (int b = 0; b < (int)buckets.size(); ++b) {
            if (buckets[b] + nums[idx] > target) continue;
            bool dup = false;
            for (int p = 0; p < b; ++p) if (buckets[p] == buckets[b]) { dup = true; break; }
            if (dup) continue;
            buckets[b] += nums[idx];
            if (dfs(nums, idx + 1, buckets, target)) return true;
            buckets[b] -= nums[idx];
        }
        return false;
    }

public:
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        int sum = accumulate(nums.begin(), nums.end(), 0);
        if (sum % k != 0) return false;
        sort(nums.rbegin(), nums.rend());
        vector<int> buckets(k, 0);
        return dfs(nums, 0, buckets, sum / k);
    }
};
