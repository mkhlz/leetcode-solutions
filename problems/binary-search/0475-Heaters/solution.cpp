// meta: difficulty=medium, ac=43.1%, tags=array, two-pointers, binary-search, sorting
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findRadius(vector<int>& houses, vector<int>& heaters) {
        sort(heaters.begin(), heaters.end());
        int ans = 0;
        for (int h : houses) {
            auto it = lower_bound(heaters.begin(), heaters.end(), h);
            int d1 = (it == heaters.end()) ? INT_MAX : *it - h;
            int d2 = (it == heaters.begin()) ? INT_MAX : h - *prev(it);
            ans = max(ans, min(d1, d2));
        }
        return ans;
    }
};
