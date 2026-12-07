// meta: difficulty=medium, ac=34.8%, tags=array, two-pointers, binary-search, prefix-sum
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
class Solution {
public:
    int waysToSplit(vector<int>& nums) {
        const ll MOD = 1e9 + 7;
        int n = nums.size();
        vector<int> pref(n);
        partial_sum(nums.begin(), nums.end(), pref.begin());
        ll ans = 0;
        for (int i = 0, j = 0, k = 0; i < n - 2; ++i) {
            j = max(j, i + 1);
            while (j < n - 1 && pref[j] < 2 * pref[i]) ++j;
            k = max(k, j);
            while (k < n - 1 && pref[k] - pref[i] <= pref[n - 1] - pref[k]) ++k;
            ans = (ans + max(0, k - j)) % MOD;
        }
        return ans;
    }
};
