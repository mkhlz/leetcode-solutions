// potd: 2023-11-18
// meta: difficulty=medium, ac=45.3%, tags=array, binary-search, greedy, sliding-window, sorting, prefix-sum
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        ll sum = 0;
        int best = 1;
        for (int l = 0, r = 0; r < (int)nums.size(); ++r) {
            sum += nums[r];
            while (1LL * nums[r] * (r - l + 1) - sum > k) {
                sum -= nums[l++];
            }
            best = max(best, r - l + 1);
        }
        return best;
    }
};
