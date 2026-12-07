// potd: 2023-08-09, 2025-06-13 (2x)
// meta: difficulty=medium, ac=50.6%, tags=array, binary-search, dynamic-programming, greedy, sorting
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minimizeMax(vector<int>& nums, int p) {
        sort(nums.begin(), nums.end());
        int n = nums.size(), l = 0, r = nums.back() - nums.front();
        while (l < r) {
            int mid = l + (r - l) / 2, pairs = 0;
            for (int i = 0; i + 1 < n; ++i) if (nums[i + 1] - nums[i] <= mid) { ++pairs; ++i; }
            if (pairs >= p) r = mid; else l = mid + 1;
        }
        return l;
    }
};
