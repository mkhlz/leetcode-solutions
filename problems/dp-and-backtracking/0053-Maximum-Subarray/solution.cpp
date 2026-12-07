// potd: 2020-04-03, 2021-11-25 (2x)
// lists: top-interview-150, top-100-liked
// meta: difficulty=medium, ac=54.1%, tags=array, divide-and-conquer, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int cur = nums[0], best = nums[0];
        for (int i = 1; i < (int)nums.size(); ++i) {
            cur = max(nums[i], cur + nums[i]);
            best = max(best, cur);
        }
        return best;
    }
};
