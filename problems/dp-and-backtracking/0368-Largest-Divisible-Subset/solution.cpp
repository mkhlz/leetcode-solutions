// potd: 2020-06-13, 2021-11-15, 2024-02-09, 2025-04-06 (4x)
// meta: difficulty=medium, ac=50.3%, tags=array, math, dynamic-programming, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size(), bestIdx = 0;
        vector<int> dp(n, 1), parent(n, -1);
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < i; ++j) {
                if (nums[i] % nums[j] == 0 && dp[j] + 1 > dp[i]) {
                    dp[i] = dp[j] + 1;
                    parent[i] = j;
                }
            }
            if (dp[i] > dp[bestIdx]) bestIdx = i;
        }
        vector<int> res;
        for (int i = bestIdx; i != -1; i = parent[i]) res.push_back(nums[i]);
        reverse(res.begin(), res.end());
        return res;
    }
};
