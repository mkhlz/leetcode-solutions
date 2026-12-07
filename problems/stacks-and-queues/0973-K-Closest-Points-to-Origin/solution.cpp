// potd: 2020-05-30, 2021-12-26 (2x)
// meta: difficulty=medium, ac=69.6%, tags=array, math, divide-and-conquer, geometry, sorting, heap-priority-queue, quickselect, k-d-tree
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;
using vvi = vector<vi>;

class Solution {
public:
    vvi kClosest(vvi& points, int k) {
        nth_element(points.begin(), points.begin() + k, points.end(), [](const vi& a, const vi& b) {
            return a[0] * a[0] + a[1] * a[1] < b[0] * b[0] + b[1] * b[1];
        });
        return vvi(points.begin(), points.begin() + k);
    }
};
