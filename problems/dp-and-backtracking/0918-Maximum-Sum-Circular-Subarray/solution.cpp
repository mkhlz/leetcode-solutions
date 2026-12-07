// potd: 2020-05-15, 2023-01-18 (2x)
// lists: top-interview-150
// meta: difficulty=medium, ac=52.0%, tags=array, divide-and-conquer, dynamic-programming, queue, monotonic-queue
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int total = 0, maxSum = nums[0], curMax = 0, minSum = nums[0], curMin = 0;
        for (int x : nums) {
            curMax = max(x, curMax + x);
            maxSum = max(maxSum, curMax);
            curMin = min(x, curMin + x);
            minSum = min(minSum, curMin);
            total += x;
        }
        return maxSum > 0 ? max(maxSum, total - minSum) : maxSum;
    }
};
