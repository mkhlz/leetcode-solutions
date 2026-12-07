// potd: 2023-07-26
// meta: difficulty=medium, ac=48.3%, tags=array, binary-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minSpeedOnTime(vector<int>& dist, double hour) {
        int n = dist.size();
        if (hour <= n - 1) return -1;
        int l = 1, r = 1e7;
        while (l < r) {
            int mid = l + (r - l) / 2;
            double t = 0;
            for (int i = 0; i < n - 1; ++i) t += (dist[i] + mid - 1) / mid;
            t += (double)dist.back() / mid;
            if (t <= hour) r = mid;
            else l = mid + 1;
        }
        return l;
    }
};
