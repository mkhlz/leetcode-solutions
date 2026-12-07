// potd: 2024-08-04
// meta: difficulty=medium, ac=63.0%, tags=array, two-pointers, binary-search, sorting, prefix-sum
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
class Solution {
public:
    int rangeSum(vector<int>& nums, int n, int left, int right) {
        const ll MOD = 1e9 + 7;
        vector<int> sums;
        for (int i = 0; i < n; ++i) {
            int s = 0;
            for (int j = i; j < n; ++j) { s += nums[j]; sums.push_back(s); }
        }
        sort(sums.begin(), sums.end());
        ll ans = 0;
        for (int i = left - 1; i < right; ++i) ans = (ans + sums[i]) % MOD;
        return ans;
    }
};
