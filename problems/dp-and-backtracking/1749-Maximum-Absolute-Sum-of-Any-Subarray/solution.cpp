// potd: 2025-02-26
// meta: difficulty=medium, ac=70.4%, tags=array, dynamic-programming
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
