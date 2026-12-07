// potd: 2021-05-11, 2022-06-26 (2x)
// meta: difficulty=medium, ac=58.7%, tags=array, sliding-window, prefix-sum
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size(), winLen = n - k;
        int total = accumulate(cardPoints.begin(), cardPoints.end(), 0);
        if (winLen == 0) return total;
        int cur = 0, minWin = INT_MAX;
        for (int i = 0; i < n; ++i) {
            cur += cardPoints[i];
            if (i >= winLen) cur -= cardPoints[i - winLen];
            if (i >= winLen - 1) minWin = min(minWin, cur);
        }
        return total - minWin;
    }
};
