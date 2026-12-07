// potd: 2021-05-05, 2023-02-08 (2x)
// lists: top-interview-150, top-100-liked
// meta: difficulty=medium, ac=43.8%, tags=array, dynamic-programming, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int jump(vector<int>& nums) {
        int jumps = 0, curEnd = 0, farthest = 0;
        for (int i = 0; i < (int)nums.size() - 1; ++i) {
            farthest = max(farthest, i + nums[i]);
            if (i == curEnd) {
                ++jumps;
                curEnd = farthest;
            }
        }
        return jumps;
    }
};
