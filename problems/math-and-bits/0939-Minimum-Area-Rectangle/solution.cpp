// meta: difficulty=medium, ac=55.7%, tags=array, hash-table, math, geometry, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minAreaRect(vector<vector<int>>& points) {
        unordered_map<int, unordered_set<int>> cols;
        for (auto& p : points) cols[p[0]].insert(p[1]);
        int n = points.size(), best = INT_MAX;
        for (int i = 0; i < n; ++i) {
            for (int j = i + 1; j < n; ++j) {
                if (points[i][0] == points[j][0] || points[i][1] == points[j][1]) continue;
                if (cols[points[i][0]].count(points[j][1]) && cols[points[j][0]].count(points[i][1])) {
                    best = min(best, abs(points[i][0] - points[j][0]) * abs(points[i][1] - points[j][1]));
                }
            }
        }
        return best == INT_MAX ? 0 : best;
    }
};
