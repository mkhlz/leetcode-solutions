// potd: 2023-01-19, 2024-06-09 (2x)
// meta: difficulty=medium, ac=57.0%, tags=array, hash-table, prefix-sum
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        vector<int> cnt(k, 0);
        cnt[0] = 1;
        int rem = 0, ans = 0;

        for (int x : nums) {
            // keep remainder non-negative
            rem = ((rem + x) % k + k) % k;
            ans += cnt[rem];
            cnt[rem]++;
        }
        return ans;
    }
};
