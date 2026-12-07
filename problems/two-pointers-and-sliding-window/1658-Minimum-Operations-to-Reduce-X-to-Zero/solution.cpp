#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int target = accumulate(nums.begin(), nums.end(), 0) - x;
        if (target < 0) return -1;
        if (target == 0) return nums.size();
        int cur = 0, bestLen = -1;
        for (int l = 0, r = 0; r < (int)nums.size(); ++r) {
            cur += nums[r];
            while (cur > target) cur -= nums[l++];
            if (cur == target) bestLen = max(bestLen, r - l + 1);
        }
        return bestLen == -1 ? -1 : (int)nums.size() - bestLen;
    }
};
