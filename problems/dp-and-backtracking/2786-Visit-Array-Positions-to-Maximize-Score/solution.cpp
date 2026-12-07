// meta: difficulty=medium, ac=38.1%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    long long maxScore(vector<int>& nums, int x) {
        ll best[2] = {LLONG_MIN / 2, LLONG_MIN / 2};
        best[nums[0] & 1] = nums[0];
        for (int i = 1; i < (int)nums.size(); i++) {
            int p = nums[i] & 1;
            ll cur = max(best[p], best[p ^ 1] - x) + nums[i];
            best[p] = max(best[p], cur);
        }
        return max(best[0], best[1]);
    }
};
