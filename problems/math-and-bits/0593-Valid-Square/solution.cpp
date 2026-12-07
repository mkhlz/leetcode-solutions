// potd: 2020-11-11
// meta: difficulty=medium, ac=45.8%, tags=math, geometry
#include <bits/stdc++.h>
using namespace std;

class Solution {
    int d2(const vector<int>& a, const vector<int>& b) {
        return (a[0] - b[0]) * (a[0] - b[0]) + (a[1] - b[1]) * (a[1] - b[1]);
    }

public:
    bool validSquare(vector<int>& p1, vector<int>& p2, vector<int>& p3, vector<int>& p4) {
        vector<vector<int>> pts = {p1, p2, p3, p4};
        vector<int> dists;
        for (int i = 0; i < 4; ++i) {
            for (int j = i + 1; j < 4; ++j) dists.push_back(d2(pts[i], pts[j]));
        }
        sort(dists.begin(), dists.end());
        return dists[0] > 0 && dists[0] == dists[3] && dists[4] == dists[5] && dists[4] == 2 * dists[0];
    }
};
