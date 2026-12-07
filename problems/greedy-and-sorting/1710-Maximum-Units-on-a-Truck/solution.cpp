// potd: 2021-06-14, 2022-07-01 (2x)
// meta: difficulty=easy, ac=75.4%, tags=array, greedy, sorting
#include <bits/stdc++.h>
using namespace std;

using vi = vector<int>;

class Solution {
public:
    int maximumUnits(vector<vi>& boxTypes, int truckSize) {
        sort(boxTypes.begin(), boxTypes.end(), [](const vi& a, const vi& b) {
            return a[1] > b[1];
        });
        int units = 0;
        for (auto& b : boxTypes) {
            int take = min(truckSize, b[0]);
            units += take * b[1];
            truckSize -= take;
            if (truckSize == 0) break;
        }
        return units;
    }
};
