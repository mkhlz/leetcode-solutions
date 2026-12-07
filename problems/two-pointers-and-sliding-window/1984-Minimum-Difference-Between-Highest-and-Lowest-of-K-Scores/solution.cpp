// potd: 2026-01-25
// meta: difficulty=easy, ac=66.5%, tags=array, sliding-window, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int best = INT_MAX;
        for (int i = 0; i + k - 1 < (int)nums.size(); ++i) {
            best = min(best, nums[i + k - 1] - nums[i]);
        }
        return best;
    }
};
