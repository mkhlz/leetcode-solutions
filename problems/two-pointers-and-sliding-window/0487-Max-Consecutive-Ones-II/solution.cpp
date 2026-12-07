// meta: difficulty=medium, ac=52.4%, tags=array, dynamic-programming, sliding-window
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int zeros = 0, best = 0;
        for (int l = 0, r = 0; r < (int)nums.size(); ++r) {
            if (nums[r] == 0) ++zeros;
            while (zeros > 1) {
                if (nums[l++] == 0) --zeros;
            }
            best = max(best, r - l + 1);
        }
        return best;
    }
};
