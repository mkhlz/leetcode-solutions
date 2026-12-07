// potd: 2023-08-30
// meta: difficulty=hard, ac=53.0%, tags=array, math, greedy
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    long long minimumReplacement(vector<int>& nums) {
        ll ans = 0;
        int cap = nums.back();
        for (int i = (int)nums.size() - 2; i >= 0; i--) {
            if (nums[i] <= cap) {
                cap = nums[i];
                continue;
            }
            int parts = (nums[i] + cap - 1) / cap;
            ans += parts - 1;
            cap = nums[i] / parts;
        }
        return ans;
    }
};
