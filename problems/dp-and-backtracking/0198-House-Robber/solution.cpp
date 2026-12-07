// potd: 2020-09-14, 2021-12-01, 2022-12-14, 2024-01-21 (4x)
// lists: top-interview-150, leetcode-75, top-100-liked, dynamic-programming
// meta: difficulty=medium, ac=53.8%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int rob(vector<int>& nums) {
        int prev2 = 0, prev1 = 0;
        for (int x : nums) {
            int cur = max(prev1, prev2 + x);
            prev2 = prev1;
            prev1 = cur;
        }
        return prev1;
    }
};
