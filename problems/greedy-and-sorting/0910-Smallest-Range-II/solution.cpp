// potd: 2020-12-21
// meta: difficulty=medium, ac=38.6%, tags=array, math, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int smallestRangeII(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        int ans = nums.back() - nums.front();
        for (int i = 0; i < n - 1; ++i) {
            int hi = max(nums.back() - k, nums[i] + k);
            int lo = min(nums.front() + k, nums[i + 1] - k);
            ans = min(ans, hi - lo);
        }
        return ans;
    }
};
