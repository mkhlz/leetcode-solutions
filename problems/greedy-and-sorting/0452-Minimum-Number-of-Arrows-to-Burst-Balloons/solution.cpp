// potd: 2020-10-10, 2022-01-13, 2023-01-05, 2024-03-18 (4x)
// lists: top-interview-150, leetcode-75
// meta: difficulty=medium, ac=62.1%, tags=array, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;

class Solution {
public:
    int findMinArrowShots(vector<vi>& points) {
        sort(points.begin(), points.end(), [](const vi& a, const vi& b) {
            return a[1] < b[1];
        });
        int arrows = 1, end = points[0][1];
        for (int i = 1; i < (int)points.size(); ++i) {
            if (points[i][0] > end) {
                ++arrows;
                end = points[i][1];
            }
        }
        return arrows;
    }
};
