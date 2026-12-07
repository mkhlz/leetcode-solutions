// potd: 2023-01-08
// lists: top-interview-150
// meta: difficulty=hard, ac=31.8%, tags=array, hash-table, math, geometry, euclidean-algorithm, greatest-common-divisor
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxPoints(vector<vector<int>>& points) {
        int n = points.size();
        if (n <= 2) return n;
        int best = 2;
        for (int i = 0; i < n; ++i) {
            map<pair<int, int>, int> slopes;
            for (int j = i + 1; j < n; ++j) {
                int dx = points[j][0] - points[i][0];
                int dy = points[j][1] - points[i][1];
                int g = gcd(abs(dx), abs(dy));
                dx /= g; dy /= g;
                if (dx < 0 || (dx == 0 && dy < 0)) { dx = -dx; dy = -dy; }
                best = max(best, ++slopes[{dx, dy}] + 1);
            }
        }
        return best;
    }
};
