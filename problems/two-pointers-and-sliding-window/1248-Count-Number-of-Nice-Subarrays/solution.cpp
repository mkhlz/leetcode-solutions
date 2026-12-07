// potd: 2024-06-22
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int atMost(const vector<int>& nums, int k) {
        int odd = 0, ans = 0;
        for (int l = 0, r = 0; r < (int)nums.size(); ++r) {
            odd += (nums[r] & 1);
            while (odd > k) odd -= (nums[l++] & 1);
            ans += r - l + 1;
        }
        return ans;
    }

public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        return atMost(nums, k) - atMost(nums, k - 1);
    }
};
