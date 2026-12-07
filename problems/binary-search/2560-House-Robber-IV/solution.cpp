// potd: 2025-03-15
// meta: difficulty=medium, ac=64.5%, tags=array, binary-search, dynamic-programming, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minCapability(vector<int>& nums, int k) {
        auto ok = [&](int cap) {
            int took = 0;
            for (int i = 0; i < (int)nums.size(); ++i) {
                if (nums[i] <= cap) {
                    ++took;
                    ++i; // skip adjacent
                }
            }
            return took >= k;
        };
        int l = *min_element(nums.begin(), nums.end());
        int r = *max_element(nums.begin(), nums.end());
        while (l < r) {
            int mid = l + (r - l) / 2;
            if (ok(mid)) r = mid;
            else l = mid + 1;
        }
        return l;
    }
};
