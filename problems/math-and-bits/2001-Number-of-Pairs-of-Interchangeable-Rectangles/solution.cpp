// meta: difficulty=medium, ac=53.3%, tags=array, hash-table, math, counting, number-theory
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    ll interchangeableRectangles(vector<vector<int>>& rectangles) {
        map<pair<int, int>, ll> cnt;
        ll ans = 0;
        for (auto& r : rectangles) {
            int g = gcd(r[0], r[1]);
            ans += cnt[{r[0] / g, r[1] / g}]++;
        }
        return ans;
    }
};
