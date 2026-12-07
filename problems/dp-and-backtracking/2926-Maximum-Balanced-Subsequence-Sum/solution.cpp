// meta: difficulty=hard, ac=26.7%, tags=array, binary-search, dynamic-programming, binary-indexed-tree, segment-tree
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    long long maxBalancedSubsequenceSum(vector<int>& nums) {
        int n = nums.size();
        vector<int> keys(n);
        for (int i = 0; i < n; i++) keys[i] = nums[i] - i;
        sort(keys.begin(), keys.end());
        keys.erase(unique(keys.begin(), keys.end()), keys.end());
        int m = keys.size();
        vector<ll> bit(m + 1, LLONG_MIN / 4);
        auto update = [&](int idx, ll val) {
            for (; idx <= m; idx += idx & -idx) bit[idx] = max(bit[idx], val);
        };
        auto query = [&](int idx) {
            ll res = LLONG_MIN / 4;
            for (; idx > 0; idx -= idx & -idx) res = max(res, bit[idx]);
            return res;
        };
        ll ans = LLONG_MIN;
        for (int i = 0; i < n; i++) {
            int pos = lower_bound(keys.begin(), keys.end(), nums[i] - i) - keys.begin() + 1;
            ll prev = max(0LL, query(pos));
            ll cur = prev + nums[i];
            update(pos, cur);
            ans = max(ans, cur);
        }
        return ans;
    }
};
