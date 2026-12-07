// potd: 2020-09-28, 2024-03-27 (2x)
// meta: difficulty=medium, ac=55.0%, tags=array, binary-search, sliding-window, prefix-sum
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if (k <= 1) return 0;
        int prod = 1, ans = 0;
        for (int l = 0, r = 0; r < (int)nums.size(); ++r) {
            prod *= nums[r];
            while (prod >= k) prod /= nums[l++];
            ans += r - l + 1;
        }
        return ans;
    }
};
