// potd: 2021-03-16, 2023-06-22 (2x)
// lists: leetcode-75, dynamic-programming
// meta: difficulty=medium, ac=72.8%, tags=array, dynamic-programming, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) {
        int hold = -prices[0], cash = 0;
        for (int i = 1; i < (int)prices.size(); ++i) {
            cash = max(cash, hold + prices[i] - fee);
            hold = max(hold, cash - prices[i]);
        }
        return cash;
    }
};
