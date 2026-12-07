// potd: 2020-04-15, 2021-11-27, 2024-03-15 (3x)
// lists: top-interview-150, leetcode-75, top-100-liked
// meta: difficulty=medium, ac=69.5%, tags=array, prefix-sum
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> res(n, 1);

        int prefix = 1;
        for (int i = 0; i < n; ++i) {
            res[i] = prefix;
            prefix *= nums[i];
        }

        int suffix = 1;
        for (int i = n - 1; i >= 0; --i) {
            res[i] *= suffix;
            suffix *= nums[i];
        }
        return res;
    }
};
