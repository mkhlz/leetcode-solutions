// potd: 2020-10-04, 2022-02-20, 2026-07-06 (3x)
// meta: difficulty=medium, ac=60.4%, tags=array, sorting
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;

class Solution {
public:
    int removeCoveredIntervals(vector<vi>& intervals) {
        sort(intervals.begin(), intervals.end(), [](const vi& a, const vi& b) {
            return a[0] != b[0] ? a[0] < b[0] : a[1] > b[1];
        });
        int keep = 0, maxEnd = 0;
        for (const auto& iv : intervals) {
            if (iv[1] > maxEnd) {
                ++keep;
                maxEnd = iv[1];
            }
        }
        return keep;
    }
};
