// potd: 2024-11-13, 2025-04-19 (2x)
// meta: difficulty=medium, ac=52.5%, tags=array, two-pointers, binary-search, sorting
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
class Solution {
public:
    ll countFairPairs(vector<int>& nums, int lower, int upper) {
        sort(nums.begin(), nums.end());
        auto cntLess = [&](int bound) {
            ll cnt = 0; int l = 0, r = (int)nums.size() - 1;
            while (l < r) { if (nums[l] + nums[r] <= bound) { cnt += r - l; ++l; } else --r; }
            return cnt;
        };
        return cntLess(upper) - cntLess(lower - 1);
    }
};
