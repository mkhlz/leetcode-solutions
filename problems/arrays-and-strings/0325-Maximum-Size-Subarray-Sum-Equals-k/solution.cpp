// meta: difficulty=medium, ac=51.1%, tags=array, hash-table, prefix-sum
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int maxSubArrayLen(vector<int>& nums, int k) {
        unordered_map<ll, int> first;
        first[0] = -1;
        ll sum = 0;
        int best = 0;
        for (int i = 0; i < (int)nums.size(); ++i) {
            sum += nums[i];
            if (first.count(sum - k)) best = max(best, i - first[sum - k]);
            if (!first.count(sum)) first[sum] = i;
        }
        return best;
    }
};
