// potd: 2025-10-11
// meta: difficulty=medium, ac=45.0%, tags=array, hash-table, two-pointers, binary-search, dynamic-programming, sorting, counting
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    long long maximumTotalDamage(vector<int>& power) {
        map<int, ll> sum;
        for (int p : power) sum[p] += p;
        vector<pair<int, ll>> items(sum.begin(), sum.end());
        int n = items.size();
        vector<ll> dp(n + 1, 0);
        int j = 0;
        for (int i = 0; i < n; i++) {
            while (j < i && items[i].first - items[j].first > 2) j++;
            dp[i + 1] = max(dp[i], dp[j] + items[i].second);
        }
        return dp[n];
    }
};
