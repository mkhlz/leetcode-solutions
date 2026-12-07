// potd: 2024-11-19
// meta: difficulty=medium, ac=43.6%, tags=array, hash-table, sliding-window
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    ll maximumSubarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> cnt;
        ll sum = 0, best = 0;
        for (int i = 0; i < (int)nums.size(); ++i) {
            sum += nums[i];
            cnt[nums[i]]++;
            if (i >= k) {
                sum -= nums[i - k];
                if (--cnt[nums[i - k]] == 0) cnt.erase(nums[i - k]);
            }
            if (i >= k - 1 && (int)cnt.size() == k) best = max(best, sum);
        }
        return best;
    }
};
