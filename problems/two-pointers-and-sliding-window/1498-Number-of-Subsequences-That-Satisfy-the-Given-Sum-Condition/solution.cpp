// potd: 2023-05-06, 2025-06-29 (2x)
// lists: binary-search
// meta: difficulty=medium, ac=48.9%, tags=array, two-pointers, binary-search, sorting
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int numSubseq(vector<int>& nums, int target) {
        const ll MOD = 1e9 + 7;
        sort(nums.begin(), nums.end());
        int n = nums.size();
        vector<ll> pow2(n, 1);
        for (int i = 1; i < n; ++i) pow2[i] = pow2[i - 1] * 2 % MOD;

        ll ans = 0;
        int l = 0, r = n - 1;
        while (l <= r) {
            if (nums[l] + nums[r] <= target) {
                ans = (ans + pow2[r - l]) % MOD;
                ++l;
            } else {
                --r;
            }
        }
        return ans;
    }
};
