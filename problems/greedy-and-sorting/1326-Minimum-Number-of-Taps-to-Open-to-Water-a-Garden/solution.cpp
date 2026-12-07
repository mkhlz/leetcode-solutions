// potd: 2023-08-31
// meta: difficulty=hard, ac=51.2%, tags=array, dynamic-programming, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minTaps(int n, vector<int>& ranges) {
        vector<int> reach(n + 1, 0);
        for (int i = 0; i <= n; ++i) {
            int l = max(0, i - ranges[i]);
            int r = min(n, i + ranges[i]);
            reach[l] = max(reach[l], r);
        }
        int taps = 0, curEnd = 0, farthest = 0;
        for (int i = 0; i < n; ++i) {
            farthest = max(farthest, reach[i]);
            if (i == curEnd) {
                if (farthest <= i) return -1;
                ++taps;
                curEnd = farthest;
            }
        }
        return taps;
    }
};
