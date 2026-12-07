// meta: difficulty=hard, ac=54.2%, tags=array, binary-search
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double minmaxGasDist(vector<int>& stations, int k) {
        double l = 0, r = stations.back() - stations.front();
        for (int it = 0; it < 60; ++it) {
            double mid = (l + r) * 0.5;
            int need = 0;
            for (int i = 1; i < (int)stations.size(); ++i) {
                need += (int)((stations[i] - stations[i - 1]) / mid);
            }
            if (need <= k) r = mid;
            else l = mid;
        }
        return r;
    }
};
