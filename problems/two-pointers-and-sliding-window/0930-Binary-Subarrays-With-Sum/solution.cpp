// potd: 2024-03-14
// meta: difficulty=medium, ac=70.2%, tags=array, hash-table, sliding-window, prefix-sum
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int atMost(const vector<int>& nums, int goal) {
        if (goal < 0) return 0;
        int sum = 0, ans = 0;
        for (int l = 0, r = 0; r < (int)nums.size(); ++r) {
            sum += nums[r];
            while (sum > goal) sum -= nums[l++];
            ans += r - l + 1;
        }
        return ans;
    }

public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return atMost(nums, goal) - atMost(nums, goal - 1);
    }
};
