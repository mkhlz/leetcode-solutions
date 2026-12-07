// potd: 2023-07-06
// lists: top-interview-150
// meta: difficulty=medium, ac=53.4%, tags=array, binary-search, sliding-window, prefix-sum
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int sum = 0, best = INT_MAX;
        for (int l = 0, r = 0; r < (int)nums.size(); ++r) {
            sum += nums[r];
            while (sum >= target) {
                best = min(best, r - l + 1);
                sum -= nums[l++];
            }
        }
        return best == INT_MAX ? 0 : best;
    }
};
