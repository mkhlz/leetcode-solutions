// potd: 2020-09-11, 2021-12-03 (2x)
// lists: top-100-liked
// meta: difficulty=medium, ac=37.4%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int curMax = nums[0], curMin = nums[0], best = nums[0];
        for (int i = 1; i < (int)nums.size(); ++i) {
            int x = nums[i];
            // negative x flips max and min
            if (x < 0) swap(curMax, curMin);
            curMax = max(x, curMax * x);
            curMin = min(x, curMin * x);
            best = max(best, curMax);
        }
        return best;
    }
};
