// meta: difficulty=medium, ac=56.2%, tags=array, hash-table, math, geometry
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double minAreaFreeRect(vector<vector<int>>& points) {
        int n = points.size();
        map<tuple<long long, int, int>, vector<pair<int, int>>> groups;
        for (int i = 0; i < n; ++i) {
            for (int j = i + 1; j < n; ++j) {
                long long dx = points[i][0] - points[j][0];
                long long dy = points[i][1] - points[j][1];
                long long len2 = dx * dx + dy * dy;
                int sx = points[i][0] + points[j][0];
                int sy = points[i][1] + points[j][1];
                groups[{len2, sx, sy}].push_back({i, j});
            }
        }
        double best = 1e18;
        for (auto& [key, pairs] : groups) {
            for (int a = 0; a < (int)pairs.size(); ++a) {
                for (int b = a + 1; b < (int)pairs.size(); ++b) {
                    int p1 = pairs[a].first, p2 = pairs[b].first, p3 = pairs[b].second;
                    double d1 = hypot(points[p1][0] - points[p2][0], points[p1][1] - points[p2][1]);
                    double d2 = hypot(points[p1][0] - points[p3][0], points[p1][1] - points[p3][1]);
                    best = min(best, d1 * d2);
                }
            }
        }
        return best > 1e17 ? 0.0 : best;
    }
};
