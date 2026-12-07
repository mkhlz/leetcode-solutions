// potd: 2024-08-16
// meta: difficulty=medium, ac=45.7%, tags=array, greedy
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxDistance(vector<vector<int>>& arrays) {
        int lo = arrays[0].front(), hi = arrays[0].back(), best = 0;
        for (int i = 1; i < (int)arrays.size(); ++i) {
            best = max({best, abs(arrays[i].back() - lo), abs(hi - arrays[i].front())});
            lo = min(lo, arrays[i].front());
            hi = max(hi, arrays[i].back());
        }
        return best;
    }
};
