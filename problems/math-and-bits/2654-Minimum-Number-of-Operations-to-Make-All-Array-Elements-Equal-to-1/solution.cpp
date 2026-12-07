// potd: 2025-11-12
// meta: difficulty=medium, ac=54.1%, tags=array, math, number-theory, euclidean-algorithm, greatest-common-divisor
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size(), ones = 0, g = 0;
        for (int x : nums) {
            if (x == 1) ones++;
            g = gcd(g, x);
        }
        if (ones > 0) return n - ones;
        if (g > 1) return -1;
        int minLen = n;
        for (int i = 0; i < n; i++) {
            int cur = nums[i];
            for (int j = i + 1; j < n; j++) {
                cur = gcd(cur, nums[j]);
                if (cur == 1) {
                    minLen = min(minLen, j - i + 1);
                    break;
                }
            }
        }
        return (minLen - 1) + (n - 1);
    }
};
