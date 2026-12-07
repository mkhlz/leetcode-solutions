// potd: 2024-03-30
// meta: difficulty=hard, ac=69.3%, tags=array, hash-table, sliding-window, counting
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int atMost(const vector<int>& nums, int k) {
        unordered_map<int, int> cnt;
        int ans = 0;
        for (int l = 0, r = 0; r < (int)nums.size(); ++r) {
            cnt[nums[r]]++;
            while ((int)cnt.size() > k) {
                if (--cnt[nums[l]] == 0) cnt.erase(nums[l]);
                ++l;
            }
            ans += r - l + 1;
        }
        return ans;
    }

public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return atMost(nums, k) - atMost(nums, k - 1);
    }
};
