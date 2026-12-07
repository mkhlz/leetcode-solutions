// potd: 2020-04-25, 2021-10-03, 2022-12-26 (3x)
// lists: top-interview-150, top-100-liked
// meta: difficulty=medium, ac=41.8%, tags=array, dynamic-programming, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canJump(vector<int>& nums) {
        int farthest = 0;
        for (int i = 0; i < (int)nums.size(); ++i) {
            if (i > farthest) return false;
            farthest = max(farthest, i + nums[i]);
        }
        return true;
    }
};
