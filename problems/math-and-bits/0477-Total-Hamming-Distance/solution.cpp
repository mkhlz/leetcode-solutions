// meta: difficulty=medium, ac=55.9%, tags=array, math, bit-manipulation
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int totalHammingDistance(vector<int>& nums) {
        int n = nums.size(), ans = 0;
        for (int b = 0; b < 31; ++b) {
            int ones = 0;
            for (int x : nums) ones += (x >> b) & 1;
            ans += ones * (n - ones);
        }
        return ans;
    }
};
