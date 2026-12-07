// potd: 2026-05-01
// meta: difficulty=medium, ac=54.0%, tags=array, math, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    int maxRotateFunction(vector<int>& nums) {
        ll n = nums.size(), sum = 0, f = 0;
        for (int i = 0; i < n; ++i) {
            sum += nums[i];
            f += 1LL * i * nums[i];
        }
        ll best = f;
        for (int i = n - 1; i >= 1; --i) {
            f += sum - n * nums[i];
            best = max(best, f);
        }
        return best;
    }
};
