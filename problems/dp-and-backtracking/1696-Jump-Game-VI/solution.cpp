// potd: 2021-06-09, 2022-07-09 (2x)
// meta: difficulty=medium, ac=46.7%, tags=array, dynamic-programming, queue, heap-priority-queue, monotonic-queue
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxResult(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> dp(n);
        dp[0] = nums[0];
        deque<int> dq{0};
        for (int i = 1; i < n; ++i) {
            if (dq.front() < i - k) dq.pop_front();
            dp[i] = nums[i] + dp[dq.front()];
            while (!dq.empty() && dp[dq.back()] <= dp[i]) dq.pop_back();
            dq.push_back(i);
        }
        return dp[n - 1];
    }
};
