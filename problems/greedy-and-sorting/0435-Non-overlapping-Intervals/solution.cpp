// potd: 2020-08-15, 2023-07-19 (2x)
// lists: leetcode-75
// meta: difficulty=medium, ac=58.1%, tags=array, dynamic-programming, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;

class Solution {
public:
    int eraseOverlapIntervals(vector<vi>& intervals) {
        // sort by end time so we keep as many intervals as possible
        sort(intervals.begin(), intervals.end(), [](const vi& a, const vi& b) {
            return a[1] < b[1];
        });

        int removed = 0, prevEnd = intervals[0][1];
        for (int i = 1; i < (int)intervals.size(); ++i) {
            if (intervals[i][0] < prevEnd) {
                ++removed;
            } else {
                prevEnd = intervals[i][1];
            }
        }
        return removed;
    }
};
