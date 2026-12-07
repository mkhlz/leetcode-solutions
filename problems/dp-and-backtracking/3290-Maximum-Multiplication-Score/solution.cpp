// meta: difficulty=medium, ac=41.4%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    long long maxScore(vector<int>& a, vector<int>& b) {
        ll dp[5] = {0, LLONG_MIN / 4, LLONG_MIN / 4, LLONG_MIN / 4, LLONG_MIN / 4};
        for (ll x : b) {
            for (int k = 4; k >= 1; k--) {
                dp[k] = max(dp[k], dp[k - 1] + x * a[k - 1]);
            }
        }
        return dp[4];
    }
};
