// potd: 2023-03-07
// meta: difficulty=medium, ac=40.1%, tags=array, binary-search
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

class Solution {
public:
    ll minimumTime(vector<int>& time, int totalTrips) {
        ll l = 1, r = 1LL * *min_element(time.begin(), time.end()) * totalTrips;
        while (l < r) {
            ll mid = l + (r - l) / 2;
            ll trips = 0;
            for (int t : time) {
                trips += mid / t;
                if (trips >= totalTrips) break;
            }
            if (trips >= totalTrips) r = mid;
            else l = mid + 1;
        }
        return l;
    }
};
