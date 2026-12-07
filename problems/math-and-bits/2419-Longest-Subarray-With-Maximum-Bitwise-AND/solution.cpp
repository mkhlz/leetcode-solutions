// potd: 2024-09-14, 2025-07-30 (2x)
// meta: difficulty=medium, ac=65.4%, tags=array, bit-manipulation, brainteaser
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int mx = *max_element(nums.begin(), nums.end());
        int ans = 0, cur = 0;
        for (int x : nums) {
            cur = (x == mx) ? cur + 1 : 0;
            ans = max(ans, cur);
        }
        return ans;
    }
};
