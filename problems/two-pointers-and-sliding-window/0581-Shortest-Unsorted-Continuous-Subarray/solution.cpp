// potd: 2021-02-25, 2022-05-03 (2x)
// meta: difficulty=medium, ac=38.8%, tags=array, two-pointers, stack, greedy, sorting, monotonic-stack
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        int n = nums.size(), l = -1, r = -2;
        int maxSoFar = nums[0], minSoFar = nums[n - 1];
        for (int i = 1; i < n; ++i) {
            maxSoFar = max(maxSoFar, nums[i]);
            if (nums[i] < maxSoFar) r = i;
            minSoFar = min(minSoFar, nums[n - 1 - i]);
            if (nums[n - 1 - i] > minSoFar) l = n - 1 - i;
        }
        return r - l + 1;
    }
};
