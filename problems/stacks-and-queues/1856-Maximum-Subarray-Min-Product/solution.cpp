// meta: difficulty=medium, ac=41.2%, tags=array, stack, monotonic-stack, prefix-sum, cartesian-tree
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
class Solution {
public:
    int maxSumMinProduct(vector<int>& nums) {
        const ll MOD = 1e9 + 7;
        int n = nums.size();
        vector<ll> pref(n + 1, 0);
        for (int i = 0; i < n; ++i) pref[i + 1] = pref[i] + nums[i];
        stack<int> st; ll best = 0;
        for (int i = 0; i <= n; ++i) {
            int cur = (i == n ? 0 : nums[i]);
            while (!st.empty() && nums[st.top()] >= cur) {
                int mn = nums[st.top()]; st.pop();
                int l = st.empty() ? 0 : st.top() + 1;
                best = max(best, mn * (pref[i] - pref[l]));
            }
            st.push(i);
        }
        return best % MOD;
    }
};
