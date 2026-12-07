// meta: difficulty=medium, ac=58.5%, tags=array, hash-table, math
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numberOfBoomerangs(vector<vector<int>>& points) {
        int ans = 0;
        for (int i = 0; i < (int)points.size(); ++i) {
            unordered_map<int, int> cnt;
            for (int j = 0; j < (int)points.size(); ++j) {
                int dx = points[i][0] - points[j][0];
                int dy = points[i][1] - points[j][1];
                cnt[dx * dx + dy * dy]++;
            }
            for (auto& [d, c] : cnt) ans += c * (c - 1);
        }
        return ans;
    }
};
