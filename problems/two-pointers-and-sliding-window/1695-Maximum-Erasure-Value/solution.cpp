// potd: 2021-05-28, 2022-06-12, 2025-07-22 (3x)
// meta: difficulty=medium, ac=64.6%, tags=array, hash-table, sliding-window
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        unordered_set<int> seen;
        int sum = 0, best = 0;
        for (int l = 0, r = 0; r < (int)nums.size(); ++r) {
            while (seen.count(nums[r])) {
                seen.erase(nums[l]);
                sum -= nums[l++];
            }
            seen.insert(nums[r]);
            sum += nums[r];
            best = max(best, sum);
        }
        return best;
    }
};
