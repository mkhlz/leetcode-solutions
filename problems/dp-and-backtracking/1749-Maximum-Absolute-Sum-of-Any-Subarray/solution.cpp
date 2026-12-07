// potd: 2025-02-26
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int pref = 0, minP = 0, maxP = 0;
        for (int x : nums) {
            pref += x;
            minP = min(minP, pref);
            maxP = max(maxP, pref);
        }
        return maxP - minP;
    }
};
