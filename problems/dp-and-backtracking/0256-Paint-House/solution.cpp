// meta: difficulty=medium, ac=64.6%, tags=array, dynamic-programming
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minCost(vector<vector<int>>& costs) {
        int r = 0, g = 0, b = 0;
        for (auto& c : costs) {
            int nr = c[0] + min(g, b);
            int ng = c[1] + min(r, b);
            int nb = c[2] + min(r, g);
            r = nr; g = ng; b = nb;
        }
        return min({r, g, b});
    }
};
