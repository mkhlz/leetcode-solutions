// potd: 2025-03-16
// meta: difficulty=medium, ac=59.0%, tags=array, binary-search
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    ll repairCars(vector<int>& ranks, int cars) {
        ll l = 1, r = 1LL * *min_element(ranks.begin(), ranks.end()) * cars * cars;
        while (l < r) {
            ll mid = l + (r - l) / 2;
            ll done = 0;
            for (int rk : ranks) {
                done += (ll)sqrt((double)mid / rk);
                if (done >= cars) break;
            }
            if (done >= cars) r = mid;
            else l = mid + 1;
        }
        return l;
    }
};
