// meta: difficulty=medium, ac=50.0%, tags=array, dynamic-programming, queue, heap-priority-queue, monotonic-queue
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumCoins(vector<int>& prices) {
        int n = prices.size();
        vector<int> dp(n + 1, 0);
        deque<int> dq;
        // sliding window minimum over reachable paid indices
        for (int i = n - 1; i >= 0; i--) {
            int reach = min(n, 2 * i + 2);
            while (!dq.empty() && dq.front() > reach) dq.pop_front();
            int cur = prices[i] + (dq.empty() ? 0 : dp[dq.front()]);
            dp[i] = cur;
            while (!dq.empty() && dp[dq.back()] >= cur) dq.pop_back();
            dq.push_back(i);
        }
        return dp[0];
    }
};
