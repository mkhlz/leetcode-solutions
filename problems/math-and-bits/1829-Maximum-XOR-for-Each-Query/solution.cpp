// potd: 2024-11-08
// meta: difficulty=medium, ac=84.6%, tags=array, bit-manipulation, prefix-sum
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> getMaximumXor(vector<int>& nums, int maximumBit) {
        int mask = (1 << maximumBit) - 1, xors = 0;
        for (int x : nums) xors ^= x;
        int n = nums.size();
        vector<int> res(n);
        for (int i = 0; i < n; ++i) {
            res[i] = xors ^ mask;
            xors ^= nums[n - 1 - i];
        }
        return res;
    }
};
