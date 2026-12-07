// potd: 2020-10-18, 2022-09-10 (2x)
// lists: top-interview-150, dynamic-programming
// meta: difficulty=hard, ac=51.8%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();
        if (k >= n / 2) {
            int ans = 0;
            for (int i = 1; i < n; ++i) ans += max(0, prices[i] - prices[i - 1]);
            return ans;
        }
        vector<int> buy(k + 1, INT_MIN), sell(k + 1, 0);
        for (int p : prices) {
            for (int j = 1; j <= k; ++j) {
                buy[j] = max(buy[j], sell[j - 1] - p);
                sell[j] = max(sell[j], buy[j] + p);
            }
        }
        return sell[k];
    }
};
